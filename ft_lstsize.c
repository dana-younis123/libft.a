/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:08:03 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:14:57 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Counts the number of nodes in the list.
Moves from one node to the next until reaching NULL.
Returns the total number of nodes.
*/
unsigned int	ft_lstsize(t_list *lst)
{
	int	counter;

	counter = 0;
	while (lst != NULL)
	{
		counter++;
		lst = lst->next;
	}
	return (counter);
}
/*
int main(void)
{
	t_list *node1;
	t_list *node2;
	node1 = ft_lstnew("hello");
	node2 = ft_lstnew("hi");
	node1->next = node2;
	printf("%d\n", ft_lstsize(node1));
}*/
