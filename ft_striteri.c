/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 15:11:16 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 15:59:11 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

// void	ft_test(unsigned int n, char *str)
// {
// 	unsigned int	i;

// 	i = 0;
// 	while (i <= n)
// 	{
// 		write(1, &str[i], 1);
// 		i++;
// 	}
// 	write(1, "\n", 1);
// }

// int	main(int argc, char *argv[])
// {
// 	if (argc != 2)
// 		return (0);
// 	ft_striteri(argv[1], &ft_test);
// 	return (0);
// }