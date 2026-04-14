/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 14:17:32 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/24 17:19:16 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	int		j;

	if (dest == NULL && src == NULL)
		return (NULL);
	if (dest < src)
	{
		i = 0;
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	else
	{
		j = n - 1;
		while (j >= 0)
		{
			((unsigned char *)dest)[j] = ((unsigned char *)src)[j];
			j--;
		}
	}
	return (dest);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char s1[30] = "ABCDEFGHIJKL0123456789";
// 	char s2[30] = "ABCDEFGHIJKL0123456789";
// 	int size;

// 	size = 5;
// 	ft_memmove(&s1[3], &s1[5], size);
// 	memmove(&s2[3], &s2[5], size);
// 	printf("ft = %s\n", s1);
// 	printf("sd = %s\n", s2);
// 	return (0);
// }
