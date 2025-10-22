/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 20:14:43 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 17:46:15 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	launch_tests_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "launch_test_crash", &launch_test_crash, 0);
	return (launch_tests(&testlist, "launch_test"));
}
