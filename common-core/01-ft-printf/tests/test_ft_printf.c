/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_printf.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:55:00 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:55:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#define COLOR_GREEN "\033[32m"
#define COLOR_RED "\033[31m"
#define COLOR_CYAN "\033[36m"
#define COLOR_RESET "\033[0m"

static int	g_total = 0;
static int	g_passed = 0;

static void	test_check(const char *name, int condition)
{
	g_total++;
	if (condition)
	{
		g_passed++;
		printf("  %s[PASS]%s %s\n", COLOR_GREEN, COLOR_RESET, name);
	}
	else
		printf("  %s[FAIL]%s %s\n", COLOR_RED, COLOR_RESET, name);
}

static int	capture_ft_printf(char *out, size_t cap, int (*fn)(void))
{
	int		fds[2];
	int		saved;
	int		ret;
	ssize_t	n;

	fflush(stdout);
	if (pipe(fds) != 0)
		return (-999);
	saved = dup(STDOUT_FILENO);
	dup2(fds[1], STDOUT_FILENO);
	close(fds[1]);
	ret = fn();
	dup2(saved, STDOUT_FILENO);
	close(saved);
	n = read(fds[0], out, cap - 1);
	close(fds[0]);
	if (n < 0)
		n = 0;
	out[n] = '\0';
	return (ret);
}

static int	case_plain(void) { return (ft_printf("Hello 42!")); }
static int	case_char(void) { return (ft_printf("%c-%c", 'A', 'z')); }
static int	case_nul_char(void) { return (ft_printf("a%cb", '\0')); }
static int	case_str(void) { return (ft_printf("%s %s", "42", "Bangkok")); }
static int	case_null_str(void) { return (ft_printf("%s", (char *)NULL)); }
static int	case_percent(void) { return (ft_printf("100%%")); }
static int	case_int_pos(void) { return (ft_printf("%d %i", 42, 0)); }
static int	case_int_limits(void) { return (ft_printf("%d %i", INT_MIN, INT_MAX)); }
static int	case_uint(void) { return (ft_printf("%u %u", 0u, UINT_MAX)); }
static int	case_hex(void) { return (ft_printf("%x %X %x", 0u, 255u, 0xdeadbeefu)); }
static int	case_ptr_null(void) { return (ft_printf("%p", (void *)NULL)); }
static int	case_ptr_val(void) { return (ft_printf("%p", (void *)0x1234abcdUL)); }
static int	case_mixed(void) { return (ft_printf("[%c|%s|%d|%u|%x|%X|%%]", '!', "ok", -7, 99u, 26u, 26u)); }
static int	case_null_fmt(void) { return (ft_printf(NULL)); }
static int	case_trailing_pct(void) { return (ft_printf("abc%")); }

int	main(void)
{
	char	buf[256];
	int		ret;

	printf("\n=== FT_PRINTF UNIT TESTS ===\n");
	ret = capture_ft_printf(buf, sizeof(buf), case_plain);
	test_check("plain string", ret == 9 && strcmp(buf, "Hello 42!") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_char);
	test_check("%c characters", ret == 3 && strcmp(buf, "A-z") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_nul_char);
	test_check("%c NUL byte", ret == 3 && memcmp(buf, "a\0b", 3) == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_str);
	test_check("%s string", ret == 10 && strcmp(buf, "42 Bangkok") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_null_str);
	test_check("%s NULL", ret == 6 && strcmp(buf, "(null)") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_percent);
	test_check("%% literal", ret == 4 && strcmp(buf, "100%") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_int_pos);
	test_check("%d %i basic & zero", ret == 4 && strcmp(buf, "42 0") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_int_limits);
	test_check("%d %i INT_MIN/INT_MAX", ret == 22 && strcmp(buf, "-2147483648 2147483647") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_uint);
	test_check("%u 0 & UINT_MAX", ret == 12 && strcmp(buf, "0 4294967295") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_hex);
	test_check("%x %X hex", ret == 13 && strcmp(buf, "0 FF deadbeef") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_ptr_null);
	test_check("%p NULL", ret == 5 && strcmp(buf, "(nil)") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_ptr_val);
	test_check("%p non-null address", ret == 10 && strcmp(buf, "0x1234abcd") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_mixed);
	test_check("mixed specifiers", ret == 20 && strcmp(buf, "[!|ok|-7|99|1a|1A|%]") == 0);
	ret = capture_ft_printf(buf, sizeof(buf), case_null_fmt);
	test_check("NULL format returns -1", ret == -1);
	ret = capture_ft_printf(buf, sizeof(buf), case_trailing_pct);
	test_check("trailing % returns -1", ret == -1);
	printf("RESULTS: %d passed / %d total tests\n\n", g_passed, g_total);
	return (g_passed == g_total ? 0 : 1);
}
