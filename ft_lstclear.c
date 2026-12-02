/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:14:14 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:21:39 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Deletes all nodes in the list starting from *lst.
Uses function del to delete the content of each node.
Saves the address of the next node before freeing the current node.
Sets *lst to NULL at the end.
Does not return anything.
*/
void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*current;
	t_list	*temp;

	if (lst == NULL || del == NULL)
		return ;
	current = *lst;
	while (current != NULL)
	{
		temp = current;
		current = current->next;
		del(temp->content);
		free(temp);
	}
	*lst = NULL;
}
/*
 // we use a double pointer to change the original lst
int main(void)
{
	t_list *node1;
	t_list *node2;
	t_list *node3;
	
	node1 = ft_lstnew(ft_strdup("hello"));
	node2 = ft_lstnew(ft_strdup("hi"));
	node3 = ft_lstnew(ft_strdup("bye"));

	node1->next = node2;
	node1->next->next = node3;

	ft_lstclear(&node1, free);
	//Memcheck valgrind ./a.out
	if (node1 == NULL)
		printf(" if node1 == NULL: %s\n", "ok\n");
	else 
		printf("ko\n");
	return (0);
}
*/
