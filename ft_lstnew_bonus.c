/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/17 18:33:14 by mlaurent          #+#    #+#             */
/*   Updated: 2024/11/19 15:57:00 by mlaurent         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_element;

	new_element = malloc(sizeof(t_list));
	if (new_element == NULL)
		return (0);
	new_element->content = content;
	new_element->next = NULL;
	return (new_element);
}

// #include <stdio.h>

// int	main(int argc, char *argv[])
// {
// 	if (argc < 0)
// 		return (0);
// 	t_list *tl;
// 	tl = ft_lstnew(argv[1]);
// 	printf("%s\n", (char *)tl->content);
// 	free(tl);
// 	return (0);
// }