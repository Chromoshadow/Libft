/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 16:55:53 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/25 14:00:39 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_char_in_string(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	start = 0;
	end = ft_strlen(s1);
	while (s1[start] != '\0' && ft_char_in_string(s1[start], set) == 1)
		start++;
	while (end > start && ft_char_in_string(s1[end - 1], set) == 1)
		end--;
	return (ft_substr(s1, start, (end - start)));
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 3)
// 		return (0);
// 	char *test = ft_strtrim(argv[1], argv[2]);
// 	printf("%s\n", test);
// 	return (0);
// }