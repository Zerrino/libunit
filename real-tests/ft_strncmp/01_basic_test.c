/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   01_basic_test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:09:37 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:11:45 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	ft_strncmp_basic(void)
{
	if (strncmp("salut", "salut", 0) != ft_strncmp("salut", "salut", 0))
		return (-1);
	if (strncmp("salut", "salut", 1) != ft_strncmp("salut", "salut", 1))
		return (-1);
	if (strncmp("salut", "salut", 2) != ft_strncmp("salut", "salut", 2))
		return (-1);
	if (strncmp("salut", "salut", 3) != ft_strncmp("salut", "salut", 3))
		return (-1);
	if (strncmp("salut", "salut", 4) != ft_strncmp("salut", "salut", 4))
		return (-1);
	if (strncmp("salut", "salut", 5) != ft_strncmp("salut", "salut", 5))
		return (-1);
	if (strncmp("salut", "salut", 6) != ft_strncmp("salut", "salut", 6))
		return (-1);
	return (0);
}
