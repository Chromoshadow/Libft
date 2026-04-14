/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 15:41:15 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/22 18:12:59 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst != NULL)
	{
		(*f)(lst->content);
		lst = lst->next;
	}
}

// #include <stdio.h>

// void	ft_test(void *content)
// {
// 	printf("%s ---> ", (char *)content);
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
// 	ft_lstiter(head, &ft_test);
// 	printf("\n");
// 	return (0);
// }