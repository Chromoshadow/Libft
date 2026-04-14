/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 15:28:26 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:28:14 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	else
		return (0);
}

// #include <ctype.h>
// #include <stdio.h>

// int	main(void)
// {
// 	int i;

// 	i = 0;
// 	while (i <= 255)
// 	{
// 		printf("i = %d, ft = %d, sd = %d\n", i, ft_isascii(i), isascii(i));
// 		i++;
// 	}
// 	return (0);
// }