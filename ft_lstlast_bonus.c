/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 15:58:59 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/23 21:49:18 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc < 0)
// 		return (0);
// 	int i = 2;
// 	t_list *node0 = ft_lstnew(argv[1]);
// 	while (i < argc)
// 	{
// 		t_list *tl = ft_lstnew(argv[i]);
// 		ft_lstadd_back(&node0, tl);
// 		i++;
// 	}
// 	t_list *last = ft_lstlast(node0);
// 	printf("%s\n", (char *)last->content);
// 	return (0);
// }