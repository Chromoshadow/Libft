/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 19:01:19 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 16:04:17 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dst_len;
	size_t	src_len;

	i = 0;
	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (dst_len >= size)
		return (size + src_len);
	while (src[i] != '\0' && (dst_len + i) < (size - 1))
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (src_len + dst_len);
}

// #include <stdio.h>
// #include <bsd/string.h>

// int	main(void)
// {
// 	char	d1[25] = "ABCDEFGHIJKL";
// 	char	d2[25] = "ABCDEFGHIJKL";
// 	char	s[] = "0123456789";
// 	int		size;

// 	size = 0;
// 	ft_strlcat(d1, s, size);
// 	strlcat(d2, s, size);
// 	printf("ft = %s\n", d1);
// 	printf("sc = %s\n", d2);
// 	printf("ftr = %zu\n", ft_strlcat(d1, s, size));
// 	printf("scr = %zu\n", strlcat(d2, s, size));
// 	return (0);
// }