/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 00:30:29 by zerrino           #+#    #+#             */
/*   Updated: 2025/10/19 17:19:07 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libunit.h"

void	load_test(t_unit_test **testlist, char *name, int (*test)(void),
	char *expected_output)
{
	t_unit_test	*tmp;
	t_test		*content;

	if (!testlist || !test || !name)
		return ;
	content = (t_test *)malloc(sizeof(t_test));
	if (!content)
		return ;
	content->test = test;
	content->name = name;
	content->expected_output = expected_output;
	tmp = ft_lstnew(content);
	if (!tmp)
		return ;
	if (*testlist == 0)
		*testlist = tmp;
	else
		ft_lstadd_back(testlist, tmp);
}

void	write_logs(char *expected, int file, char *tot, size_t s)
{
	if (!tot)
		return ;
	if (file <= 0)
		return ;
	ft_putstr_fd("\n--------------------\n", file);
	ft_putstr_fd("Expected output:\n[", file);
	if (expected)
		ft_putstr_fd(expected, file);
	else
		ft_putstr_fd("None", file);
	ft_putstr_fd("]\n--------------------\nActual output:\n[", file);
	write(file, tot, s);
	ft_putstr_fd("]\n--------------------\n", file);
}

int	get_output(char *expected, int file, int fd)
{
	size_t	size_r;
	size_t	total_size;
	char	*total;
	char	buffer[256];

	total_size = 0;
	if (file < 0 || fd < 0)
		return (0);
	total = 0;
	size_r = read(fd, &buffer, sizeof(buffer));
	while (size_r > 0)
	{
		total_size += size_r;
		total = realloc(total, total_size);
		if (!total)
			return (0);
		ft_memcpy(&total[total_size - size_r], &buffer, size_r);
		size_r = read(fd, &buffer, sizeof(buffer));
	}
	write_logs(expected, file, total, total_size);
	if (expected && ft_strncmp(expected, total, total_size) != 0)
		return (ret_free(total));
	return (0);
}

int	run_test(char *func_name, t_test *c, int fd)
{
	pid_t		pid;
	int			status;
	int			p[2];

	if (!func_name || !c)
		return (-1);
	formatage_output(func_name, c->name, 1);
	formatage_output(func_name, c->name, fd);
	if (pipe(p) == -1)
		return (-1);
	pid = fork();
	if (pid < 0)
		return (-1);
	else if (pid == 0)
	{
		close(p[0]);
		dup2(p[1], 1);
		alarm(TIMEOUT);
		status = c->test();
		close(p[1]);
		exit(status);
	}
	else
		status = ft_parent(c, fd, 0, (int *)&p);
	return (status);
}

int	launch_tests(t_unit_test **testlist, char *func_name)
{
	t_unit_test	*lst;
	t_test		*content;
	int			ret_value;
	int			i;
	int			fd;

	if (!testlist || !*testlist)
		return (-1);
	fd = create_logs(func_name);
	ret_value = 0;
	i = 0;
	lst = *testlist;
	while (lst)
	{
		content = (t_test *)lst->content;
		if (content && content->name && content->test)
			ret_value -= (run_test(func_name, content, fd) != 0);
		i++;
		lst = lst->next;
	}
	format_number(i + ret_value, i, 1, 0);
	format_number(i + ret_value, i, fd, 1);
	close(fd);
	ft_lstclear(testlist, &free);
	return (ret_value >> 31);
}
