/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   05_error_pipe.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:52:50 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:12:34 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	error_pipe(void)
{
	int	p[2];

	pipe(p);
	close(p[0]);
	write(p[1], "X", 1);
	close(p[1]);
	return (0);
}
