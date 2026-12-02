/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:33:21 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:24:01 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Moves through the list from one node to the next.
Applies function f to the content of each node.
Stops when reaching NULL.
Does not return anything.
*/
void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
static void	f(void *s)
{
	printf("%s\n", (char *)s);
}	
int main(void)
{
	t_list *node1;
	t_list *node2;
	t_list *node3;
	
	node1 = ft_lstnew("hello");
	node2 = ft_lstnew("hi");
	node3 = ft_lstnew("bye");
	node1->next = node2;
	node2->next = node3;

	ft_lstiter(node1, f);
	free(node1);
	free(node2);
	free(node3);
}
*/
