/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 16:32:10 by mlaurent          #+#    #+#             */
/*   Updated: 2024/12/08 18:58:38 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

// #include <stdio.h>

// void	ft_del(void *element)
// {
// 	free(element);
// }

// void	*ft_double(void *content)
// {
// 	int	*new_content;

// 	new_content = (int *)malloc(sizeof(int));
// 	if (!new_content)
// 		return (NULL);
// 	*new_content = *(int *)content * 2;
// 	return (new_content);
// }

// int	main(void)
// {
// 	t_list *lst;
// 	t_list *new_lst;

// 	int a, b, c;
// 	a = 1, b = 2, c = 3;
// 	lst = ft_lstnew(&a);
// 	lst->next = ft_lstnew(&b);
// 	lst->next->next = ft_lstnew(&c);
// 	new_lst = ft_lstmap(lst, ft_double, ft_del);
// 	lst = new_lst;
// 	while (lst)
// 	{
// 		printf("%d\n", *(int *)lst->content);
// 		lst = lst->next;
// 	}
// 	ft_lstclear(&new_lst, ft_del);
// 	return (0);
// }