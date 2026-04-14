/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 17:19:24 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 15:46:58 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

// #include <fcntl.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 3)
// 		return (0);
// 	int fd = open(argv[1], O_RDWR | O_APPEND | O_CREAT, 0644);
// 	if (fd == -1)
// 		return (0);
// 	ft_putchar_fd(argv[2][0], fd);
// 	close(fd);
// 	return (0);
// }