/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:53:48 by mlaurent          #+#    #+#             */
/*   Updated: 2024/12/08 19:04:50 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] != '\0' || s2[i] != '\0'))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int size = 1;
// 	char *test1 = "aaaa";
// 	char *test2 = "AAAA";
// 	char *test3 = "bbbb";
// 	char *test4 = "";
// 	char *test5 = "aaaaaaaaaaa";
// 	char *test6 = "aZaaaaaaaaa";
// 	char *test7 = "aaaaaaaaaZa";

// 	printf("ft = %d\n", ft_strncmp(test1, test2, size));
// 	printf("sd = %d\n", strncmp(test1, test2, size));

// 	printf("ft = %d\n", ft_strncmp(test1, test3, size));
// 	printf("sd = %d\n", strncmp(test1, test3, size));

// 	printf("ft = %d\n", ft_strncmp(test1, test4, size));
// 	printf("sd = %d\n", strncmp(test1, test4, size));

// 	printf("ft = %d\n", ft_strncmp(test1, test5, size));
// 	printf("sd = %d\n", strncmp(test1, test5, size));

// 	printf("ft = %d\n", ft_strncmp(test1, test6, size));
// 	printf("sd = %d\n", strncmp(test1, test6, size));

// 	printf("ft = %d\n", ft_strncmp(test1, test7, size));
// 	printf("sd = %d\n", strncmp(test1, test7, size));

// 	return (0);
// }