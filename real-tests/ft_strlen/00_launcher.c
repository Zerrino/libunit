/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:30:11 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:22:50 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	str_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "basic_test", &basic_test, 0);
	load_test(&testlist, "null_test", &null_test, 0);
	load_test(&testlist, "hard_test", &hard_test, 0);
	return (launch_tests(&testlist, "strlen"));
}
