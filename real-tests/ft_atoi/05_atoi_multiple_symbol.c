/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   05_atoi_multiple_symbol.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:39:52 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:01:42 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	atoi_multiple_symbol(void)
{
	if (ft_atoi("+++++++++-4") != -4)
		return (-1);
	if (ft_atoi("+++++++++4") != 4)
		return (-1);
	if (ft_atoi("------4") != 4)
		return (-1);
	if (ft_atoi("+-++++++++-4") != 4)
		return (-1);
	return (0);
}
