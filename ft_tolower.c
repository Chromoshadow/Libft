/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 17:03:57 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/17 16:40:51 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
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
// 		printf("i = %c, ft = %c, sd = %c\n", i, ft_tolower(i), tolower(i));
// 		i++;
// 	}
// 	return (0);
// }