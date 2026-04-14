/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 16:51:35 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 16:26:33 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

// #include <stdio.h>
// #include <ctype.h>

// int	main(void)
// {
// 	int i;

// 	i = 0;
// 	while (i <= 255)
// 	{
// 		printf("i = %c, ft = %c, sd = %c\n", i, ft_toupper(i), toupper(i));
// 		i++;
// 	}
// 	return (0);
// }