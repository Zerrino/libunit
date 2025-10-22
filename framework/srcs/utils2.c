/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:48:22 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/22 18:14:04 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libunit.h"

int	ret_free(char *tot)
{
	free(tot);
	return (69);
}

int	ft_parent(t_test *c, int fd, int status, int *p)
{
	if (!c || !p)
		return (0);
	close(p[1]);
	wait(&status);
	if (WIFEXITED(status))
	{
		status = WEXITSTATUS(status);
		if ((status) == 0)
			status = get_output(c->expected_output, fd, p[0]);
		if (fd > 0)
			ft_putendl_fd(status_name_no_color(status), fd);
		ft_putendl_fd(status_name(status), 1);
	}
	else if (WIFSIGNALED(status))
	{
		if (fd > 0)
			ft_putendl_fd(status_name_no_color(WTERMSIG(status)), fd);
		ft_putendl_fd(status_name(WTERMSIG(status)), 1);
	}
	close(p[0]);
	return (status);
}

int	create_logs(char *func_names)
{
	char	*path;
	char	*final_path;
	int		fd;

	if (!func_names)
		return (-1);
	path = ft_strjoin("./logs/", func_names);
	if (!path)
		return (-1);
	final_path = ft_strjoin(path, ".log");
	free(path);
	if (!final_path)
		return (-1);
	mkdir("./logs", 0755);
	fd = open(final_path, O_CREAT | O_TRUNC | O_WRONLY, 0644);
	free (final_path);
	return (fd);
}
