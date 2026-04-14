/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 19:06:19 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 20:42:58 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)s)[i] == (unsigned char)c)
			return (&((void *)s)[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	char	*test1;
// 	char	*test2;

// 	if (argc != 4)
// 		return (0);
// 	test1 = ft_memchr(argv[1], argv[2][0], atoi(argv[3]));
// 	test2 = memchr(argv[1], argv[2][0], atoi(argv[3]));
// 	printf("%s\n", test1);
// 	printf("%s\n", test2);
// 	return (0);
// }