/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 17:16:41 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:22:59 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0'
			&& c <= '9'))
		return (1);
	else
		return (0);
}

// #include <stdio.h>
// #include <ctype.h>

// int	main(void)
// {
// 	int	i;

// 	i = 0;
// 	while (i <= 255)
// 	{
// 		printf("i = %c, ft = %d, sd = %d\n", i, ft_isalnum(i), isalnum(i));
// 		i++;
// 	}
// 	return (0);
// }