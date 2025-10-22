/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   real_tests.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:28:40 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:22:15 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REAL_TESTS_H
# define REAL_TESTS_H

# include "../../framework/includes/libunit.h"
# include "../../framework/libft/libft.h"
# include <stdio.h>
# include <string.h>

int	ft_putstr_fd_launcher(void);
int	ft_putstr_null_test(void);
int	ft_putstr_fd_basic_test(void);
int	ft_atoi_launcher(void);
int	basic_test(void);
int	null_test(void);
int	str_launcher(void);
int	atoi_hard(void);
int	atoi_space_symbol(void);
int	atoi_multiple_symbol(void);
int	atoi_big_neg_number(void);
int	atoi_normal_number(void);
int	atoi_big_number(void);
int	atoi_null_test(void);
int	ft_strncmp_launcher(void);
int	ft_strncmp_basic(void);
int	ft_strncmp_null(void);
int	ft_strncmp_not_equ(void);
int	ft_putstr_fd_hard_test(void);
int	hard_test(void);

#endif
