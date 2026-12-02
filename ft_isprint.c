/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:19:03 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:49:29 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Checks if c is a printable character (32-126).
Returns 1 if yes, otherwise returns 0.
*/
int	ft_isprint( int c)
{
	return (c >= 32 && c <= 126);
}
/*
#include <stdio.h>
int main(void)
{
int c;
c = 'a';
printf("%d\n",ft_isprint(c)); 
}
*/
