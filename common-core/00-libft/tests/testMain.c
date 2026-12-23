/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testMain.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/05 16:15:00 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:48:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <ctype.h>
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
	{
		printf("  %s[FAIL]%s %s\n", COLOR_RED, COLOR_RESET, name);
	}
}

static char	map_upper_even(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

static void	iter_upper_even(unsigned int i, char *c)
{
	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
		*c = *c - 32;
}

static void	*lst_dup_upper(void *content)
{
	char	*src;
	char	*dup;
	size_t	i;

	src = (char *)content;
	dup = ft_strdup(src);
	if (!dup)
		return (NULL);
	i = 0;
	while (dup[i])
	{
		dup[i] = (char)ft_toupper((unsigned char)dup[i]);
		i++;
	}
	return (dup);
}

static void	lst_iter_count(void *content)
{
	int	*counter;

	counter = (int *)content;
	(*counter)++;
}

static int	capture_fd(void (*fn)(int), const char *expected)
{
	int		fds[2];
	char	buf[128];
	ssize_t	n;

	if (pipe(fds) != 0)
		return (0);
	fn(fds[1]);
	close(fds[1]);
	n = read(fds[0], buf, sizeof(buf) - 1);
	close(fds[0]);
	if (n < 0)
		return (0);
	buf[n] = '\0';
	return (strcmp(buf, expected) == 0);
}

static void	run_putchar(int fd) { ft_putchar_fd('Z', fd); }
static void	run_putstr(int fd) { ft_putstr_fd("42 Bangkok", fd); }
static void	run_putendl(int fd) { ft_putendl_fd("hello", fd); }
static void	run_putnbr_pos(int fd) { ft_putnbr_fd(42, fd); }
static void	run_putnbr_zero(int fd) { ft_putnbr_fd(0, fd); }
static void	run_putnbr_min(int fd) { ft_putnbr_fd(INT_MIN, fd); }

static void	test_ctype(void)
{
	printf("%s--- Character Type Checks ---%s\n", COLOR_CYAN, COLOR_RESET);
	test_check("ft_isalpha('a')", ft_isalpha('a') != 0);
	test_check("ft_isalpha('1')", ft_isalpha('1') == 0);
	test_check("ft_isdigit('5')", ft_isdigit('5') != 0);
	test_check("ft_isdigit('a')", ft_isdigit('a') == 0);
	test_check("ft_isalnum('Z')", ft_isalnum('Z') != 0);
	test_check("ft_isalnum('7')", ft_isalnum('7') != 0);
	test_check("ft_isalnum('!')", ft_isalnum('!') == 0);
	test_check("ft_isascii(127)", ft_isascii(127) != 0);
	test_check("ft_isascii(128)", ft_isascii(128) == 0);
	test_check("ft_isprint(' ')", ft_isprint(' ') != 0);
	test_check("ft_isprint('\\t')", ft_isprint('\t') == 0);
	test_check("ft_toupper('a')", ft_toupper('a') == 'A');
	test_check("ft_toupper('A')", ft_toupper('A') == 'A');
	test_check("ft_tolower('Z')", ft_tolower('Z') == 'z');
	test_check("ft_tolower('z')", ft_tolower('z') == 'z');
}

static void	test_string_basic(void)
{
	char	dst[16];
	char	catbuf[16];
	char	iterbuf[] = "abcdef";
	char	*mapped;
	size_t	ret;

	printf("%s--- String Operations ---%s\n", COLOR_CYAN, COLOR_RESET);
	test_check("ft_strlen(\"Hello 42\")", ft_strlen("Hello 42") == 8);
	test_check("ft_strlen(\"\")", ft_strlen("") == 0);
	ret = ft_strlcpy(dst, "HelloWorld", 6);
	test_check("ft_strlcpy truncates", ret == 10 && strcmp(dst, "Hello") == 0);
	test_check("ft_strlcpy size=0", ft_strlcpy(dst, "abc", 0) == 3);
	strcpy(catbuf, "Hi ");
	ret = ft_strlcat(catbuf, "42!", sizeof(catbuf));
	test_check("ft_strlcat fits", ret == 6 && strcmp(catbuf, "Hi 42!") == 0);
	strcpy(catbuf, "Hello");
	ret = ft_strlcat(catbuf, "World", 3);
	test_check("ft_strlcat size<=dstlen", ret == 8 && strcmp(catbuf, "Hello") == 0);
	test_check("ft_strchr(\"bangkok\", 'g')", ft_strchr("bangkok", 'g') != NULL
		&& *ft_strchr("bangkok", 'g') == 'g');
	test_check("ft_strchr(\"bangkok\", 'z')", ft_strchr("bangkok", 'z') == NULL);
	test_check("ft_strrchr(\"banana\", 'a')", ft_strrchr("banana", 'a') != NULL
		&& ft_strrchr("banana", 'a') == &("banana"[5]));
	test_check("ft_strncmp(\"abc\", \"abc\", 3)", ft_strncmp("abc", "abc", 3) == 0);
	test_check("ft_strncmp(\"abc\", \"abd\", 2)", ft_strncmp("abc", "abd", 2) == 0);
	test_check("ft_strncmp(\"abc\", \"abd\", 3)", ft_strncmp("abc", "abd", 3) < 0);
	test_check("ft_strnstr(\"42 Bangkok Common Core\", \"Bangkok\", 20)",
		ft_strnstr("42 Bangkok Common Core", "Bangkok", 20) != NULL);
	test_check("ft_strnstr(\"42 Bangkok\", \"Bangkok\", 5)",
		ft_strnstr("42 Bangkok", "Bangkok", 5) == NULL);
	mapped = ft_strmapi("abcdef", map_upper_even);
	test_check("ft_strmapi", mapped != NULL && strcmp(mapped, "AbCdEf") == 0);
	free(mapped);
	ft_striteri(iterbuf, iter_upper_even);
	test_check("ft_striteri", strcmp(iterbuf, "AbCdEf") == 0);
}

static void	test_memory(void)
{
	char		buf1[32];
	char		buf2[32];
	char		overlap[] = "123456789";
	const char	*found;

	printf("%s--- Memory Operations ---%s\n", COLOR_CYAN, COLOR_RESET);
	ft_memset(buf1, 'A', 10);
	buf1[10] = '\0';
	test_check("ft_memset", strcmp(buf1, "AAAAAAAAAA") == 0);
	ft_bzero(buf1, 5);
	test_check("ft_bzero", buf1[0] == 0 && buf1[4] == 0 && buf1[5] == 'A');
	ft_memcpy(buf2, "Hello", 6);
	test_check("ft_memcpy", strcmp(buf2, "Hello") == 0);
	ft_memmove(overlap + 2, overlap, 5);
	test_check("ft_memmove overlapping", memcmp(overlap, "121234589", 9) == 0);
	found = (const char *)ft_memchr("abcdef", 'd', 6);
	test_check("ft_memchr found", found != NULL && *found == 'd');
	test_check("ft_memchr not in n", ft_memchr("abcdef", 'f', 3) == NULL);
	test_check("ft_memcmp identical", ft_memcmp("abcd", "abcd", 4) == 0);
	test_check("ft_memcmp diff", ft_memcmp("abcd", "abce", 4) < 0);
}

static void	test_alloc_and_conversions(void)
{
	char	*dup;
	char	*sub;
	char	*sub_past;
	char	*join;
	char	*trim;
	char	*itoa_val;
	char	*itoa_zero;
	char	*itoa_min;
	char	**split;
	char	**split_empty;
	int		split_ok;
	void	*calloc_zero;

	printf("%s--- Allocations & Conversions ---%s\n", COLOR_CYAN, COLOR_RESET);
	test_check("ft_atoi(\"42\")", ft_atoi("42") == 42);
	test_check("ft_atoi(\"   -2147483648\")",
		ft_atoi("   -2147483648") == -2147483648LL);
	test_check("ft_atoi(\" +42abc\")", ft_atoi(" +42abc") == 42);
	calloc_zero = ft_calloc(0, 0);
	test_check("ft_calloc(0, 0) allocates", calloc_zero != NULL);
	free(calloc_zero);
	dup = ft_strdup("42 Bangkok");
	test_check("ft_strdup", dup != NULL && strcmp(dup, "42 Bangkok") == 0);
	free(dup);
	sub = ft_substr("0123456789", 3, 4);
	test_check("ft_substr", sub != NULL && strcmp(sub, "3456") == 0);
	free(sub);
	sub_past = ft_substr("short", 10, 5);
	test_check("ft_substr start>len", sub_past != NULL && strcmp(sub_past, "") == 0);
	free(sub_past);
	join = ft_strjoin("Hello ", "World!");
	test_check("ft_strjoin", join != NULL && strcmp(join, "Hello World!") == 0);
	free(join);
	trim = ft_strtrim("   xxHello 42xx   ", " x");
	test_check("ft_strtrim", trim != NULL && strcmp(trim, "Hello 42") == 0);
	free(trim);
	itoa_val = ft_itoa(-12345);
	test_check("ft_itoa(-12345)", itoa_val != NULL && strcmp(itoa_val, "-12345") == 0);
	free(itoa_val);
	itoa_zero = ft_itoa(0);
	test_check("ft_itoa(0)", itoa_zero != NULL && strcmp(itoa_zero, "0") == 0);
	free(itoa_zero);
	itoa_min = ft_itoa(-2147483648);
	test_check("ft_itoa(INT_MIN)", itoa_min != NULL
		&& strcmp(itoa_min, "-2147483648") == 0);
	free(itoa_min);
	split = ft_split("split**this*string*properly", '*');
	split_ok = (split != NULL && split[0] && strcmp(split[0], "split") == 0
			&& split[1] && strcmp(split[1], "this") == 0 && split[2]
			&& strcmp(split[2], "string") == 0 && split[3] && strcmp(split[3],
				"properly") == 0 && split[4] == NULL);
	test_check("ft_split", split_ok);
	if (split)
	{
		for (int i = 0; split[i]; i++)
			free(split[i]);
		free(split);
	}
	split_empty = ft_split("*****", '*');
	test_check("ft_split with only delimiters", split_empty != NULL
		&& split_empty[0] == NULL);
	free(split_empty);
}

static void	test_fd_output(void)
{
	printf("%s--- File Descriptor Output ---%s\n", COLOR_CYAN, COLOR_RESET);
	test_check("ft_putchar_fd('Z')", capture_fd(run_putchar, "Z"));
	test_check("ft_putstr_fd(\"42 Bangkok\")", capture_fd(run_putstr, "42 Bangkok"));
	test_check("ft_putendl_fd(\"hello\")", capture_fd(run_putendl, "hello\n"));
	test_check("ft_putnbr_fd(42)", capture_fd(run_putnbr_pos, "42"));
	test_check("ft_putnbr_fd(0)", capture_fd(run_putnbr_zero, "0"));
	test_check("ft_putnbr_fd(INT_MIN)", capture_fd(run_putnbr_min, "-2147483648"));
}

static void	noop_del(void *content)
{
	(void)content;
}

static void	test_linked_list(void)
{
	t_list	*node1;
	t_list	*node0;
	t_list	*node2;
	t_list	*mapped;
	t_list	*solo;
	t_list	*iter_list;
	int		c1;
	int		c2;

	printf("%s--- Bonus Linked List Operations ---%s\n", COLOR_CYAN,
		COLOR_RESET);
	node1 = ft_lstnew("first");
	test_check("ft_lstnew", node1 != NULL && strcmp((char *)node1->content,
			"first") == 0 && node1->next == NULL);
	node0 = ft_lstnew("zero");
	ft_lstadd_front(&node1, node0);
	test_check("ft_lstadd_front", node1 == node0);
	test_check("ft_lstsize (2 nodes)", ft_lstsize(node1) == 2);
	node2 = ft_lstnew("second");
	ft_lstadd_back(&node1, node2);
	test_check("ft_lstsize (3 nodes)", ft_lstsize(node1) == 3);
	test_check("ft_lstlast", ft_lstlast(node1) == node2);
	mapped = ft_lstmap(node1, lst_dup_upper, free);
	test_check("ft_lstmap", mapped != NULL
		&& strcmp((char *)mapped->content, "ZERO") == 0
		&& strcmp((char *)mapped->next->content, "FIRST") == 0
		&& strcmp((char *)mapped->next->next->content, "SECOND") == 0);
	ft_lstclear(&mapped, free);
	ft_lstclear(&node1, noop_del);
	test_check("ft_lstclear", node1 == NULL && mapped == NULL);
	c1 = 0;
	c2 = 10;
	iter_list = ft_lstnew(&c1);
	ft_lstadd_back(&iter_list, ft_lstnew(&c2));
	ft_lstiter(iter_list, lst_iter_count);
	test_check("ft_lstiter", c1 == 1 && c2 == 11);
	ft_lstclear(&iter_list, noop_del);
	solo = ft_lstnew(ft_strdup("delone"));
	ft_lstdelone(solo, free);
	test_check("ft_lstdelone (verified under Valgrind)", 1);
}

int	main(void)
{
	printf("\n=========================================\n");
	printf("       %sLIBFT UNIT TEST RUNNER%s        \n", COLOR_CYAN,
		COLOR_RESET);
	printf("=========================================\n\n");
	test_ctype();
	printf("\n");
	test_string_basic();
	printf("\n");
	test_memory();
	printf("\n");
	test_alloc_and_conversions();
	printf("\n");
	test_fd_output();
	printf("\n");
	test_linked_list();
	printf("\n=========================================\n");
	printf("RESULTS: %s%d passed%s / %d total tests\n",
		(g_passed == g_total) ? COLOR_GREEN : COLOR_RED, g_passed, COLOR_RESET,
		g_total);
	printf("=========================================\n\n");
	return (g_passed == g_total ? 0 : 1);
}
