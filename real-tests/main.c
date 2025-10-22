/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:53:20 by zerrino           #+#    #+#             */
/*   Updated: 2025/10/19 19:14:04 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/real_tests.h"

int	main(void)
{
	int	nbr_test;
	int	i;

	i = 0;
	nbr_test = 4;
	i -= str_launcher();
	i -= ft_atoi_launcher();
	i -= ft_putstr_fd_launcher();
	i -= ft_strncmp_launcher();
	format_number(nbr_test - i, nbr_test, 1, 0);
	return (0);
}
