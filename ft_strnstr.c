/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 20:32:45 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/23 21:06:52 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	little_length;

	i = 0;
	little_length = ft_strlen(little);
	if (little_length == 0)
		return (&((char *)big)[i]);
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j) < len)
		{
			j++;
			if (j == little_length)
				return (&((char *)big)[i]);
		}
		i++;
	}
	return (0);
}

// #include <stdio.h>

// char	*strnstr(const char *s, const char *find, size_t slen)
// {
// 	size_t	len;

// 	char c, sc;
// 	if ((c = *find++) != '\0')
// 	{
// 		len = strlen(find);
// 		do
// 		{
// 			do
// 			{
// 				if (slen-- < 1 || (sc = *s++) == '\0')
// 					return (NULL);
// 			} while (sc != c);
// 			if (len > slen)
// 				return (NULL);
// 		} while (strncmp(s, find, len) != 0);
// 		s--;
// 	}
// 	return ((char *)s);
// }

// int	main(int argc, char *argv[])
// {
// 	char *test1;
// 	char *test2;

// 	if (argc != 4)
// 		return (0);
// 	test1 = ft_strnstr(argv[1], argv[2], atoi(argv[3]));
// 	test2 = strnstr(argv[1], argv[2], atoi(argv[3]));
// 	printf("%s\n", test1);
// 	printf("%s\n", test2);
// 	return (0);
// }