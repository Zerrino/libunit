/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 13:35:46 by alexafer          #+#    #+#             */
/*   Updated: 2025/10/19 19:03:22 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEST_H
# define TEST_H

# include <string.h>

int	load_test_crash(void);
int	load_tests_launcher(void);
int	run_test_crash(void);
int	run_test_launcher(void);
int	launch_test_crash(void);
int	launch_tests_launcher(void);
int	error_launcher(void);
int	error_time_out(void);
int	error_segv(void);
int	error_bus(void);
int	error_abrt(void);
int	error_fpe(void);
int	error_pipe(void);
int	error_ill(void);
int	error_stdout(void);
#endif
