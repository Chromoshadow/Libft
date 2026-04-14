/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 14:58:53 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/16 17:36:48 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_digits(long n)
{
	int	count;

	count = 0;
	if (n == 0)
		count++;
	if (n < 0)
	{
		n = -n;
		count++;
	}
	while (n > 0)
	{
		count++;
		n /= 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*digits;
	int		count;
	int		stop;
	long	nb;

	nb = n;
	count = ft_count_digits(nb);
	digits = malloc(sizeof(char) * count + 1);
	if (digits == NULL)
		return (0);
	stop = 0;
	if (nb < 0)
	{
		digits[0] = '-';
		nb = -nb;
		stop = 1;
	}
	digits[count] = '\0';
	while (count > stop)
	{
		digits[count - 1] = nb % 10 + '0';
		nb /= 10;
		count--;
	}
	return (digits);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc != 2)
// 		return (0);
// 	printf("%s\n", ft_itoa(atoi(argv[1])));
// 	return (0);
// }