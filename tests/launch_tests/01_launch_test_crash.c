/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   01_launch_test_crash.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:44:42 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:18:24 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	launch_test_crash(void)
{
	t_unit_test	**testlist;
	t_unit_test	*test;

	test = 0;
	testlist = &test;
	launch_tests(testlist, (void *)"test");
	launch_tests(0, (void *)"test");
	return (0);
}
