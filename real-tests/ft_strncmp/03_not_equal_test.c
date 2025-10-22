/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   03_not_equal_test.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:16:11 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:17:53 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/real_tests.h"

int	ft_strncmp_not_equ(void)
{
	if (strncmp("coucou", "salut", 0) != ft_strncmp("coucou", "salut", 0))
		return (-1);
	if (strncmp("coucou", "bonjour", 1) != ft_strncmp("coucou", "bonjour", 1))
		return (-1);
	if (strncmp("coucou", "test", 2) != ft_strncmp("coucou", "test", 2))
		return (-1);
	if (strncmp("coucou", "lor", 3) != ft_strncmp("coucou", "lor", 3))
		return (-1);
	if (strncmp("coucou", "blabla", 4) != ft_strncmp("coucou", "blabla", 4))
		return (-1);
	if (strncmp("coucou", "sss", 5) != ft_strncmp("coucou", "sss", 5))
		return (-1);
	if (strncmp("coucou", "xxx", 6) != ft_strncmp("coucou", "xxx", 6))
		return (-1);
	return (0);
}
