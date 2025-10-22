/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   01_run_test_crash.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:36:06 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:03:36 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	run_test_crash(void)
{
	run_test(0, (void *)"test", 1);
	run_test((void *)"test", 0, 1);
	return (0);
}
