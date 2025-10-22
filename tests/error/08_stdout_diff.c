/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   08_stdout_diff.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:02:29 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:04:40 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"

int	error_stdout(void)
{
	write(1, "COUCO", 5);
	return (0);
}
