/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 20:14:43 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 17:35:29 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	load_tests_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "load_test_crash", &load_test_crash, 0);
	return (launch_tests(&testlist, "load_test"));
}
