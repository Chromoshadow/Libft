/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 18:55:20 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 17:57:31 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	i = 0;
	src_len = ft_strlen(src);
	while (src[i] != '\0' && i < (size - 1) && size > 0)
	{
		dst[i] = src[i];
		i++;
	}
	if (size > 0)
		dst[i] = '\0';
	return (src_len);
}

// #include <stdio.h>
// #include <bsd/string.h>

// int	main(void)
// {
// 	char src[] = "Hello world!";
// 	char dst1[20] = "A";
// 	char dst2[20] = "A";
// 	int size = 0;

// 	ft_strlcpy(dst1, src, size);
// 	strlcpy(dst2, src, size);
// 	printf("dst1 = %s\n", dst1);
// 	printf("dst2 = %s\n", dst2);
// 	return (0);
// }