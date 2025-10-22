/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:58:13 by zerrino           #+#    #+#             */
/*   Updated: 2025/10/19 18:12:24 by alexafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/libunit.h"

char	*status_name(int s)
{
	if (s == 0)
		return ("\x1b[1;32m[OK]\x1b[0m");
	if (s == 255)
		return ("\x1b[1;31m[KO]\x1b[0m");
	if (s == 69)
		return ("\x1b[1;31m[STDOUT DIFF]\x1b[0m");
	if (s == SIGABRT)
		return ("\x1b[1;31m[SIGABRT]\x1b[0m");
	if (s == SIGBUS)
		return ("\x1b[1;31m[SIGBUS]\x1b[0m");
	if (s == SIGFPE)
		return ("\x1b[1;31m[SIGFPE]\x1b[0m");
	if (s == SIGSEGV)
		return ("\x1b[1;31m[SIGSEGV]\x1b[0m");
	if (s == SIGPIPE)
		return ("\x1b[1;31m[SIGPIPE]\x1b[0m");
	if (s == SIGILL)
		return ("\x1b[1;31m[SIGILL]\x1b[0m");
	if (s == SIGALRM)
		return ("\x1b[1;33m[TIME OUT]\x1b[0m");
	return ("\x1b[1;31m[UNKNOWN]\x1b[0m");
}

char	*status_name_no_color(int s)
{
	if (s == 0)
		return ("[OK]");
	if (s == 255)
		return ("[KO]");
	if (s == 69)
		return ("[STDOUT DIFF]");
	if (s == SIGABRT)
		return ("[SIGABRT]");
	if (s == SIGBUS)
		return ("[SIGBUS]");
	if (s == SIGFPE)
		return ("[SIGFPE]");
	if (s == SIGSEGV)
		return ("[SIGSEGV]");
	if (s == SIGILL)
		return ("[SIGILL]");
	if (s == SIGPIPE)
		return ("[SIGPIPE]");
	if (s == SIGALRM)
		return ("[TIME OUT]");
	return ("[UNKNOWN]");
}

void	formatage_output(char *path, char *name, int fd)
{
	size_t	name_len;
	size_t	i;

	if (!path || !name)
		return ;
	i = 0;
	while (path[i] && i < PATH_FORMAT_LEN)
		write(fd, &path[i++], 1);
	while (i++ < PATH_FORMAT_LEN)
		write(fd, " ", 1);
	ft_putstr_fd(" : ", fd);
	name_len = ft_strlen(name);
	while (name_len < NAME_FORMAT_LEN)
	{
		write(fd, " ", 1);
		name_len++;
	}
	i = 0;
	while (name[i] && i < NAME_FORMAT_LEN)
	{
		write(fd, &name[i], 1);
		i++;
	}
	ft_putstr_fd(" : ", fd);
}

void	format_number(int result, int nbrtest, int fd, int c)
{
	char	*str;
	char	*color;
	size_t	len;

	if (c)
		color = "";
	else if (result != nbrtest)
		color = "\x1b[1;31m";
	else
		color = "\x1b[1;32m";
	str = "";
	len = ft_strlen(str);
	ft_putstr_fd(str, fd);
	while (len++ < NAME_FORMAT_LEN + PATH_FORMAT_LEN + 3)
		write(fd, "-", 1);
	ft_putstr_fd(" : ", fd);
	ft_putstr_fd(color, fd);
	ft_putstr_fd("[", fd);
	ft_putnbr_fd(result, fd);
	ft_putstr_fd("/", fd);
	ft_putnbr_fd(nbrtest, fd);
	if (!c)
		ft_putstr_fd("]\x1b[0m\n", fd);
	else
		ft_putstr_fd("]\n", fd);
}
