/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   06_error_ill.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:52:53 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:19:06 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	error_ill(void)
{
	__asm__ volatile ("ud2");
	return (0);
}
