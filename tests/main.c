/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:53:20 by zerrino           #+#    #+#             */
/*   Updated: 2025/10/19 18:25:32 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../framework/includes/libunit.h"
#include "includes/test.h"

int	main(void)
{
	int	nbr_test;
	int	i;

	i = 0;
	nbr_test = 4;
	i -= load_tests_launcher();
	i -= run_test_launcher();
	i -= launch_tests_launcher();
	i -= error_launcher();
	format_number(nbr_test - i, nbr_test, 1, 0);
	return (0);
}
