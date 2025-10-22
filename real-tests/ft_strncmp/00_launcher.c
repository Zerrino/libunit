/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:08:38 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:18:37 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//ft_strncmp(const char *s1, const char *s2, size_t n)

#include "../includes/real_tests.h"

int	ft_strncmp_launcher(void)
{
	t_unit_test	*testlist;

	testlist = 0;
	load_test(&testlist, "basic_test", &ft_strncmp_basic, 0);
	load_test(&testlist, "null_test", &ft_strncmp_null, 0);
	load_test(&testlist, "not_equ_test", &ft_strncmp_not_equ, 0);
	return (launch_tests(&testlist, "ft_strncmp"));
}
