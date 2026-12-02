/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 08:46:09 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:20:17 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Deletes a single node from the list.
Uses function del to delete the content.
Frees the node itself.
Does not delete the next node.
Does not return anything.
*/
void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->content);
	free(lst);
}
/*
int main(void)
{
	t_list *lst;
	
	lst = ft_lstnew(ft_strdup("hello"));
	printf("ls->content befor : %s\n",(char *) lst->content);
	//Using Valgrind ./a.out to make Memcheck
	ft_lstdelone(lst, free);
	return (0);
}
*/
