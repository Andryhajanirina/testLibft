/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hramaher <hramaher@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 08:45:54 by hramaher          #+#    #+#             */
/*   Updated: 2026/02/03 14:09:32 by hramaher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free(char **str, size_t i)
{
	while (i > 0)
	{
		i--;
		free(str[i]);
	}
	free(str);
}

static size_t	word_count(const char *str, char c)
{
	size_t	count;
	size_t	in_word;

	count = 0;
	in_word = 0;
	while (*str)
	{
		if (*str != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (*str == c)
			in_word = 0;
		str++;
	}
	return (count);
}

static size_t	word_len(const char *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static int	alloc_str(char **result, const char *s, char c)
{
	size_t	i;
	size_t	len_next_word;

	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			len_next_word = word_len(s, c);
			result[i] = ft_substr(s, 0, len_next_word);
			if (!result[i])
			{
				ft_free(result, i);
				return (0);
			}
			i++;
			s += len_next_word;
		}
	}
	result[i] = NULL;
	return (1);
}

char	**ft_split(const char *s, char c)
{
	char	**result;
	int		success;

	if (!s)
		return (NULL);
	result = ft_calloc((word_count(s, c) + 1), sizeof(char *));
	if (!result)
		return (NULL);
	success = alloc_str(result, s, c);
	if (!success)
		return (NULL);
	return (result);
}
