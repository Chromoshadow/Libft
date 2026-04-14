/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 14:07:02 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 15:47:43 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
	write(fd, "\n", 1);
}

// #include <fcntl.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 3)
// 		return (0);
// 	int fd = open(argv[1], O_RDWR | O_APPEND | O_CREAT, 0644);
// 	if (fd == -1)
// 		return (0);
// 	ft_putendl_fd(argv[2], fd);
// 	close(fd);
// 	return (0);
// }