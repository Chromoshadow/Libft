/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 17:05:29 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/22 18:13:47 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}

// #include <stdio.h>

// void	ft_del(void *element)
// {
// 	free(element);
// }

// int	main(int argc, char *argv[])
// {
// 	if (argc < 0)
// 		return (0);
// 	int i = 2;
// 	t_list *node0 = ft_lstnew(argv[1]);
// 	t_list *head = node0;

// 	while (i < argc)
// 	{
// 		t_list *tl = ft_lstnew(argv[i]);
// 		ft_lstadd_back(&node0, tl);
// 		i++;
// 	}
// 	i = 1;
// 	while (i < 5)
// 	{
// 		node0 = node0->next;
// 		i++;
// 	}
// 	while (head != NULL)
// 	{
// 		printf("%s -> ", (char *)head->content);
// 		head = head->next;
// 	}
// 	printf("\n");
// 	return (0);
// }