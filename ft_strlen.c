/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 15:58:51 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 16:07:04 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	length;

	length = 0;
	while (s[length] != '\0')
		length++;
	return (length);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 2)
// 		return (0);
// 	printf("ft = %zu, sd = %lu\n", ft_strlen(argv[1]), strlen(argv[1]));
// 	return (0);
// }
