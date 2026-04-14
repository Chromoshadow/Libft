/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/10 14:52:55 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:30:09 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

// #include <ctype.h>
// #include <stdio.h>

// int	main(void)
// {
// 	int i = 0;
// 	while (i <= 255)
// 	{
// 		printf("i = %c, ft = %d, sd = %d\n", i, ft_isdigit(i), isdigit(i));
// 		i++;
// 	}
// 	return (0);
// }