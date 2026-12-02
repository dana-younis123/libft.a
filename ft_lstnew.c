/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:28:02 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:05:33 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Allocates memory for a new node.
Stores content in the new node.
Sets next to NULL.
Returns a pointer to the new node.
If allocation fails, returns NULL.
*/
t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (new_node == NULL)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}
/*
int main(void)
{
	t_list *node;
	node = ft_lstnew("hi");
	if (node == NULL)
		return (1);
	
	printf("%s\n",(char *)node->content);
	if (node->next == NULL)
	printf("%s\n","next = NULL\n");
	free (node);
}*/
