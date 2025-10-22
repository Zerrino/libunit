/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   04_error_fpe.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:52:48 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:09:45 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	error_fpe(void)
{
	int	x;
	int	y;

	x = 0;
	y = 1 / x;
	return (0);
}
