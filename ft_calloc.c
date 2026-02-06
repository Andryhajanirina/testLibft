/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hramaher <hramaher@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 19:04:03 by hramaher          #+#    #+#             */
/*   Updated: 2026/02/06 09:37:01 by hramaher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*tmp;
	size_t	total_size;

	if (nmemb != 0 && size != 0 && size > (SIZE_MAX / nmemb))
		return (NULL);
	total_size = nmemb * size;
	tmp = malloc(total_size);
	if (!tmp)
		return (NULL);
	ft_memset(tmp, 0, total_size);
	return (tmp);
}
