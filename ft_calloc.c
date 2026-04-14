/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 14:50:24 by mlaurent          #+#    #+#             */
/*   Updated: 2024/12/04 14:38:25 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*array;
	size_t	total_size;
	size_t	i;

	total_size = nmemb * size;
	if (nmemb != 0 && total_size / nmemb != size)
		return (NULL);
	array = malloc(total_size);
	if (array == NULL)
		return (NULL);
	i = 0;
	while (i < total_size)
	{
		((unsigned char *)array)[i] = '\0';
		i++;
	}
	return (array);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int *array1 = ft_calloc(10, 4);
// 	int *array2 = calloc(10, 4);

// 	int i = 0;
// 	while (i < 10)
// 	{
// 		printf("i = %d, ft = %d, sd = %d\n", i, array1[i], array2[i]);
// 		i++;
// 	}
// 	return (0);
// }