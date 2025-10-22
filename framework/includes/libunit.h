/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libunit.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 13:35:46 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 17:39:00 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBUNIT_H
# define LIBUNIT_H

# include "../libft/libft.h"
# include <stdio.h>
# include <sys/wait.h>
# include <signal.h>
# include <sys/stat.h>
# include <fcntl.h>

# define TIMEOUT 3
# define PATH_FORMAT_LEN 8
# define NAME_FORMAT_LEN 14

typedef t_list	t_unit_test;

typedef struct s_test
{
	char		*name;
	char		*expected_output;
	int			(*test)(void);
}	t_test;

void	load_test(t_unit_test **testlist, char *name, int (*test)(void),
			char *expected_output);
int		launch_tests(t_unit_test **testlist, char *func_name);
void	formatage_output(char *path, char *name, int fd);
char	*status_name(int s);
char	*status_name_no_color(int s);
void	format_number(int result, int nbrtest, int fd, int c);
int		ret_free(char *tot);
int		ft_parent(t_test *c, int fd, int status, int *p);
int		get_output(char *expected, int file, int fd);
int		create_logs(char *func_names);
int		run_test(char *func_name, t_test *c, int fd);

#endif
