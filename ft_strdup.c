/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 14:37:53 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 15:57:20 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	char	*dup;

	i = 0;
	dup = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (dup == NULL)
		return (0);
	while (s[i] != '\0')
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	char *test1;
// 	char *test2;

// 	if (argc != 2)
// 		return (0);
// 	test1 = ft_strdup(argv[1]);
// 	test2 = strdup(argv[1]);
// 	printf("ft = %s\n", test1);
// 	printf("ft = %s\n", test2);
// 	free(test1);
// 	free(test2);
//     return (0);
// }