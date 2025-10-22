/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:30:11 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:21:04 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	ft_putstr_fd_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "basic_test", &ft_putstr_fd_basic_test, "TEST");
	load_test(&testlist, "null_test", &ft_putstr_null_test, 0);
	load_test(&testlist, "hard_test", &ft_putstr_fd_hard_test, "TE\0");
	return (launch_tests(&testlist, "ft_putstr_fd"));
}
