/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:42:52 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 17:00:24 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	length;

	length = ft_strlen(s);
	while (length >= 0)
	{
		if (s[length] == (char)c)
			return (&((char *)s)[length]);
		length--;
	}
	return (0);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	char *genome;
// 	char sequence;

// 	if (argc != 3)
// 		return (0);
// 	genome = argv[1];
// 	sequence = argv[2][0];
// 	printf("ft = %s\n", ft_strrchr(genome, sequence));
// 	printf("ss = %s\n", strrchr(genome, sequence));
//     return (0);
// }