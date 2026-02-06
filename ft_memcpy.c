/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hramaher <hramaher@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 20:34:51 by hramaher          #+#    #+#             */
/*   Updated: 2026/02/04 12:07:25 by hramaher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dt;
	const unsigned char	*c;

	dt = (unsigned char *) dest;
	c = (const unsigned char *) src;
	while (n--)
		*dt++ = *c++;
	return (dt);
}
