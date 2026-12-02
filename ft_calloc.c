/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:06:25 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:38:50 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Allocates count * size bytes of memory.
Sets all allocated bytes to zero.
Returns the address of the allocated memory.
If allocation fails, returns NULL.
*/
void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	bytes;

	bytes = nmemb * size;
	if (!nmemb || !size)
		return (malloc(1));
	if (bytes / size != nmemb)
		return (NULL);
	ptr = malloc(bytes);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, bytes);
	return (ptr);
}
/*
int main(void)
{

	void *ptr1;
	void *ptr2;

	ptr1 = ft_calloc(1, 1);
	ptr2 = calloc(1, 1);

	printf("calloc%p\n", ptr1);
	printf("ft_calloc%p\n", ptr2);
	free (ptr1);
	free (ptr2);
	return (0);
}
*/
