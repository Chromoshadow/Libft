/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 18:09:51 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/22 18:13:25 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*last;

	while (*lst)
	{
		last = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = last;
	}
	*lst = NULL;
}

// #include <stdio.h>

// void	ft_del(void *element)
// {
// 	free(element);
// }

// int	main(int argc, char *argv[])
// {
// 	int		i;
// 	t_list	*node0;
// 	t_list	*head;
// 	t_list	*head2;
// 	t_list	*tl;

// 	if (argc < 0)
// 		return (0);
// 	i = 2;
// 	node0 = ft_lstnew(argv[1]);
// 	head = node0;
// 	head2 = node0;
// 	while (i < argc)
// 	{
// 		tl = ft_lstnew(argv[i]);
// 		ft_lstadd_back(&node0, tl);
// 		i++;
// 	}
// 	while (head != NULL)
// 	{
// 		printf("%s -> ", (char *)head->content);
// 		head = head->next;
// 	}
// 	printf("\n");
// 	ft_lstclear(&head2, &ft_del);
// 	// while (head2 != NULL)
// 	// {
// 	// 	printf("%s -> ", (char *)head2->content);
// 	// 	head2 = head2->next;
// 	// }
// 	printf("\n");
// 	return (0);
// }
