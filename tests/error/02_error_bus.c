/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   02_error_bus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:52:40 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 18:02:36 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../framework/includes/libunit.h"
#include "../includes/test.h"
#include <unistd.h>
#include <stdio.h>
#include <sys/mman.h>

int	error_bus(void)
{
	FILE	*f;
	int		*m;

	f = tmpfile();
	m = mmap(0, 4, PROT_WRITE, MAP_PRIVATE, fileno(f), 0);
	*m = 0;
	return (0);
}
