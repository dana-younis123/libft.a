/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:53:29 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:43:37 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Checks if c is an alphabetic character.
Returns 1 if yes, otherwise returns 0.
*/
int	ft_isalpha(int c)
{
	if ((c < 'a' || c > 'z') && (c < 'A' || c > 'Z'))
		return (0);
	return (1); 
}
/*
int main(void) 
{
int c;
c = 'a';
printf("is alpha? %d\n",ft_isalpha(c));
}
*/
