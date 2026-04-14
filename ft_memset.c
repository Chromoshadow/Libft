/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 16:12:56 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 17:56:36 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = c;
		i++;
	}
	return (s);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	area1[10];
// 	char	area2[10];

// 	ft_memset(area1, 'A', 10);
// 	memset(area2, 'R', 10);
// 	int i = 0;
// 	while (i <= 7)
// 	{
// 		printf("%c, %c\n", area1[i], area2[i]);
// 		i++;
// 	}
// 	return (0);
// }
