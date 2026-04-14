/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 16:23:00 by mlaurent          #+#    #+#             */
/*   Updated: 2024/12/08 19:00:55 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
}

// #include <stdio.h>
// #include <stdlib.h>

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
// 	while (node0 != NULL)
// 	{
// 		printf("%s -> ", (char *)node0->content);
// 		node0 = node0->next;
// 	}
// 	printf("\n");
// 	return (0);
// }