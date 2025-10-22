/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 20:14:43 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 17:42:56 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	run_test_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "run_test_crash", &run_test_crash, 0);
	return (launch_tests(&testlist, "run_test"));
}
