/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   03_atoi_normal_number.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:37:10 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:01:42 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	atoi_normal_number(void)
{
	if (atoi("123") != ft_atoi("123"))
		return (-1);
	if (atoi("4555") != ft_atoi("4555"))
		return (-1);
	if (atoi("000004") != ft_atoi("000004"))
		return (-1);
	if (atoi("0") != ft_atoi("0s"))
		return (-1);
	return (0);
}
