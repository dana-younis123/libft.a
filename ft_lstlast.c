/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:23:49 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:17:55 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Moves through the list until reaching the last node.
The last node has next equal to NULL.
Returns a pointer to the last node.
If the list is empty, returns NULL.
*/
t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
/*
int main (void)
{
t_list *node1;
t_list *node2;
t_list *node3;
t_list *last;
node1 = ft_lstnew("hello");
node2 = ft_lstnew("hi");
node3 = ft_lstnew("bye");

node1->next = node2;
node1->next->next =node3;
last = ft_lstlast(node1);
printf("%s\n", (char* )last->content);
}
*/
