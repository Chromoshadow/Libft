/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 19:58:23 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:47:23 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (((unsigned char *)s1)[i] != ((unsigned char *)s2)[i])
			return (((unsigned char *)s1)[i] - ((unsigned char *)s2)[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int size = 20;
// 	char *test1 = "ab";
// 	char *test2 = "abc";
// 	char *test3 = "bbbb";
// 	char *test4 = "";
// 	char *test5 = "xsaa7aa9aaaa";
// 	char *test6 = "aZada4a564aaaa";
// 	char *test7 = "aagdaddfaaaaaZabdhgu";

// 	printf("ft = %d\n", ft_memcmp(test1, test2, size));
// 	printf("sd = %d\n", memcmp(test1, test2, size));

// 	printf("ft = %d\n", ft_memcmp(test1, test3, size));
// 	printf("sd = %d\n", memcmp(test1, test3, size));

// 	printf("ft = %d\n", ft_memcmp(test1, test4, size));
// 	printf("sd = %d\n", memcmp(test1, test4, size));

// 	printf("ft = %d\n", ft_memcmp(test1, test5, size));
// 	printf("sd = %d\n", memcmp(test1, test5, size));

// 	printf("ft = %d\n", ft_memcmp(test1, test6, size));
// 	printf("sd = %d\n", memcmp(test1, test6, size));

// 	printf("ft = %d\n", ft_memcmp(test1, test7, size));
// 	printf("sd = %d\n", memcmp(test1, test7, size));

// 	return (0);
// }