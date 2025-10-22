/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   01_load_test_crash.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:23:23 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:03:19 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"

int	load_test_crash(void)
{
	t_unit_test	**testlist;
	t_unit_test	*test;

	test = 0;
	testlist = &test;
	load_test(0, "Test", &load_test_crash, 0);
	load_test(testlist, "Test", &load_test_crash, 0);
	return (0);
}
