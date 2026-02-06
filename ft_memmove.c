/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hramaher <hramaher@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 21:04:47 by hramaher          #+#    #+#             */
/*   Updated: 2026/02/03 14:08:49 by hramaher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d == s)
		return (dest);
	if (d < s)
	{
		while (n--)
			*d++ = *s++;
	}
	else
	{
		while (n--)
			d[n] = s[n];
	}
	return (dest);
}
#include <stdio.h>
int main(void)
{
	char csrc[100] = "Scout for Life";
	//char dest[39] = "Test ft_memmove 2026 today for you";
    ft_memmove(csrc + 7, csrc, ft_strlen(csrc) + 1);
	printf("dest : {%s}\n", csrc);
	return 0;
}