/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 18:49:30 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/24 17:18:42 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (dest == NULL && src == NULL)
		return (NULL);
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
		i++;
	}
	return (dest);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char d1[20];
// 	char d2[20];
// 	char s[30] = "ABCDEFGHIJKL0123456789";
// 	int size;

// 	size = 20;
// 	ft_memcpy(d1, s, size);
// 	memcpy(d2, s, size);
// 	printf("ft = %s\n", d1);
// 	printf("sd = %s\n", d2);
// 	return (0);
// }