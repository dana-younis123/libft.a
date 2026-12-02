/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:17:01 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:25:09 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Creates a new list.
Applies function f to the content of each node.
Stores each result in a new node.
If allocation fails, uses del to clean up and returns NULL.
Returns a pointer to the first node of the new list.
*/
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*content;

	new_list = NULL;
	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	while (lst != NULL)
	{
		content = f(lst->content);
		new_node = ft_lstnew(content);
		if (new_node == NULL)
		{
			del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*
static void *f(void *content)
{
	(void)content;
	return (ft_strdup("B"));
}

static void del(void *content)
{
	free(content);
}

int main(void)
{
	t_list *lst;
	t_list *new_list;
	lst = ft_lstnew("A");
	new_list = ft_lstmap(lst, f, del);
	if (new_list != NULL)
	printf("%s\n", (char *)new_list->content);
	free(lst);
	return(0);
}
*/
