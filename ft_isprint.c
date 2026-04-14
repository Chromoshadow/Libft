/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 15:45:47 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:26:43 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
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
// 		printf("i = %c, ft = %d, sd = %d\n", i, ft_isprint(i), isprint(i));
// 		i++;
// 	}
// 	return (0);
// }