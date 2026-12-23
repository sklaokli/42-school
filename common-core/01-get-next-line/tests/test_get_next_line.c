/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_get_next_line.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:55:00 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:55:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifdef TEST_BONUS
# include "get_next_line_bonus.h"
# define MODE_LABEL "bonus"
#else
# include "get_next_line.h"
# define MODE_LABEL "mandatory"
#endif

#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int	g_total = 0;
static int	g_passed = 0;

static void	check_line(const char *label, char *actual, const char *expected)
{
	int	ok;

	g_total++;
	if (expected == NULL)
		ok = (actual == NULL);
	else
		ok = (actual != NULL && strcmp(actual, expected) == 0);
	if (ok)
		g_passed++;
	else
		printf("  [FAIL] %s: got=%s expected=%s\n", label,
			actual ? actual : "(null)", expected ? expected : "(null)");
	free(actual);
}

static void	test_basic(void)
{
	int	fd;

	check_line("invalid fd (-1)", get_next_line(-1), NULL);
	check_line("invalid fd (1024)", get_next_line(1024), NULL);

	fd = open("tests/fixtures/empty.txt", O_RDONLY);
	check_line("empty file", get_next_line(fd), NULL);
	close(fd);

	fd = open("tests/fixtures/no_newline.txt", O_RDONLY);
	check_line("no_newline line 1", get_next_line(fd), "single line without trailing newline");
	check_line("no_newline EOF", get_next_line(fd), NULL);
	close(fd);

	fd = open("tests/fixtures/multiline.txt", O_RDONLY);
	check_line("multiline 1", get_next_line(fd), "line one\n");
	check_line("multiline 2", get_next_line(fd), "line two\n");
	check_line("multiline 3", get_next_line(fd), "line three with a bit more text for buffer boundary testing\n");
	check_line("multiline 4", get_next_line(fd), "last line\n");
	check_line("multiline EOF", get_next_line(fd), NULL);
	close(fd);
}

#ifdef TEST_BONUS
static void	test_interleaved_fds(void)
{
	int	fd1;
	int	fd2;

	fd1 = open("tests/fixtures/multiline.txt", O_RDONLY);
	fd2 = open("tests/fixtures/no_newline.txt", O_RDONLY);
	check_line("interleaved fd1 line 1", get_next_line(fd1), "line one\n");
	check_line("interleaved fd2 line 1", get_next_line(fd2), "single line without trailing newline");
	check_line("interleaved fd1 line 2", get_next_line(fd1), "line two\n");
	check_line("interleaved fd2 EOF", get_next_line(fd2), NULL);
	check_line("interleaved fd1 line 3", get_next_line(fd1), "line three with a bit more text for buffer boundary testing\n");
	check_line("interleaved fd1 line 4", get_next_line(fd1), "last line\n");
	check_line("interleaved fd1 EOF", get_next_line(fd1), NULL);
	close(fd1);
	close(fd2);
}
#endif

int	main(void)
{
	test_basic();
#ifdef TEST_BONUS
	test_interleaved_fds();
#endif
	printf("[GNL %-9s BUFFER_SIZE=%-5d] %d / %d passed\n",
		MODE_LABEL, BUFFER_SIZE, g_passed, g_total);
	return (g_passed == g_total ? 0 : 1);
}
