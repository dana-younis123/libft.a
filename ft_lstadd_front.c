/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:59:25 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:12:00 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Adds a new node to the beginning of the list.
Sets new->next to the old first node.
Updates *lst to point to the new node.
Does not return anything.
*/
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int main(void)
{
	t_list *s;
	t_list *q;
	s = ft_lstnew("a");
	q = ft_lstnew("b");
	ft_lstadd_front(&s, q);
	printf("first node : %s\n", (char *)s->content);
	printf("second node : %s\n", (char *)s->next->content);
	free(s->next);
	free(s);
	return (0);
}*/
