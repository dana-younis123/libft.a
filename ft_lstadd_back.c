/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:58:38 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:19:24 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Adds a new node to the end of the list.
If the list is empty, the new node becomes the first node.
Otherwise, finds the last node and sets its next to new.
Does not return anything.
*/
void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (lst == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
int main(void)
{
	t_list *node1;
	t_list *node2;

	node1 = ft_lstnew("hi");
	node2 = ft_lstnew("hello");
	ft_lstadd_back(&node1, node2);
	printf("%s\n", (char *)node1->next->content);
	return (0);
}
*/
