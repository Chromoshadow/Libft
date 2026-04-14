/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 15:37:00 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/22 16:04:12 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*concat;
	int		size;
	int		i;

	size = 0;
	concat = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (concat == NULL)
		return (0);
	i = 0;
	while (s1[i] != '\0')
	{
		concat[size] = s1[i];
		size++;
		i++;
	}
	i = 0;
	while (s2[i] != '\0')
	{
		concat[size] = s2[i];
		size++;
		i++;
	}
	concat[size] = '\0';
	return (concat);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	char	*test;

// 	if (argc < 0)
// 		return (0);
// 	test = ft_strjoin(argv[1], argv[2]);
// 	printf("%s\n", test);
// 	free(test);
// 	return (0);
// }
