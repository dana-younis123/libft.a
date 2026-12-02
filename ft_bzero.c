/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 18:17:23 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:53:44 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
/*
Sets the first n bytes of memory to zero.
Does not return anything.
*/
void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
/*
#include <string.h>
#include <stdio.h>
 int main (void)
{
char str[] = "0123";
bzero(str, 3);
ft_bzero(str, 3);

int i = 0;
while (i < 4)
{
printf("bzero: %d\n", str[i]);
printf("ft_bzero: %d\n", str[i]);
i++;
}
return (0); 
}
*/
