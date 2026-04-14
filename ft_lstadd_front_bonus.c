/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/17 19:51:34 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/24 13:27:37 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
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
// 		ft_lstadd_front(&node0, tl);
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