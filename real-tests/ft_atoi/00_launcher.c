/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:30:11 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:01:42 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	ft_atoi_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "atoi_hard", &atoi_hard, 0);
	load_test(&testlist, "atoi_space_symbol", &atoi_space_symbol, 0);
	load_test(&testlist, "atoi_multiple_symbol", &atoi_multiple_symbol, 0);
	load_test(&testlist, "atoi_big_neg_number", &atoi_big_neg_number, 0);
	load_test(&testlist, "atoi_normal_number", &atoi_normal_number, 0);
	load_test(&testlist, "atoi_big_number", &atoi_big_number, 0);
	load_test(&testlist, "atoi_null_test", &atoi_null_test, 0);
	return (launch_tests(&testlist, "ft_atoi"));
}
