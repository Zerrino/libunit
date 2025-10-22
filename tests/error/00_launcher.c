/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 20:14:43 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:05:02 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	error_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "error_segv", &error_segv, 0);
	load_test(&testlist, "error_bus", &error_bus, 0);
	load_test(&testlist, "error_abrt", &error_abrt, 0);
	load_test(&testlist, "error_fpe", &error_fpe, 0);
	load_test(&testlist, "error_pipe", &error_pipe, 0);
	load_test(&testlist, "error_ill", &error_ill, 0);
	load_test(&testlist, "error_stdout", &error_stdout, "SALUT");
	load_test(&testlist, "error_time_out", &error_time_out, 0);
	return (launch_tests(&testlist, "error"));
}
