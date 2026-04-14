/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 18:19:03 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/22 14:24:36 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((unsigned char *)s)[i] = '\0';
		i++;
	}
}

// #include <stdio.h>

// int	main(void)
// {
// 	char str1[] = "deletion";
// 	char str2[] = "deletion";
// 	ft_bzero(str1, 3);
// 	bzero(str2, 3);
// 	int i = 0;
// 	while (i <= 7)
// 	{
// 		printf("%c, %c\n", str1[i], str2[i]);
// 		i++;
// 	}
// 	return (0);
// }