/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 17:11:19 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/25 14:28:52 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return (&((char *)s)[i]);
		i++;
	}
	if ((char)c == '\0')
		return (&((char *)s)[i]);
	return (0);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	char	*genome;
// 	char	sequence;

// 	if (argc != 3)
// 		return (0);
// 	genome = argv[1];
// 	sequence = argv[2][0];
// 	printf("ft = %s\n", ft_strchr(genome, atoi(&sequence)));
// 	printf("ss = %s\n", strchr(genome, atoi(&sequence)));
//     return (0);
// }