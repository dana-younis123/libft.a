/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:39:03 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:45:43 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Checks if c is a digit (0-9).
Returns 1 if yes, otherwise returns 0.
*/
int	ft_isdigit(int c)
{
	if (c < '0' || c > '9')
		return (0);
	return (1); 
}
/*
#include <stdio.h>
int main(void)
{
int c;
c = '0';
printf("is digit? %d\n", ft_isdigit(c)); 
}
*/
