/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 14:16:37 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/26 13:16:33 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	digits[11];
	int		i;
	long	l;

	i = 0;
	l = n;
	if (l < 0)
	{
		write(fd, "-", 1);
		l = -l;
	}
	if (l == 0)
		write(fd, "0", 1);
	while (l > 0)
	{
		digits[i] = l % 10 + '0';
		l /= 10;
		i++;
	}
	while (i--)
		write(fd, &digits[i], 1);
}

// #include <fcntl.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 3)
// 		return (0);
// 	int fd = open(argv[1], O_RDWR | O_APPEND | O_CREAT, 0644);
// 	if (fd == -1)
// 		return (0);
// 	ft_putnbr_fd(atoi(argv[2]), fd);
// 	close(fd);
// 	return (0);
// }