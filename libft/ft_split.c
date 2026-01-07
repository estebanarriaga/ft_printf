/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:49:12 by estarria          #+#    #+#             */
/*   Updated: 2025/11/21 12:52:35 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_occurrences(const char *s, char c)
{
	unsigned int	occ;
	unsigned int	i;

	i = 0;
	occ = 0;
	while (i < ft_strlen(s))
	{
		while (s[i] == c)
			i++;
		if (s[i] != c && s[i])
		{
			occ++;
			while (s[i] != c && s[i])
				i++;
		}
	}
	return (occ);
}

static char	**free_arr(char **arr, int count)
{
	int	i;

	i = count;
	while (i >= 0)
	{
		free(arr[i]);
		i--;
	}
	free(arr);
	return (NULL);
}

static char	*ft_extract_word(const char *s, char c, unsigned int *index)
{
	unsigned int	start;
	unsigned int	i;
	char			*word;

	start = *index;
	i = start;
	while (s[i] && s[i] != c)
		i++;
	word = ft_substr(s, start, i - start);
	*index = i;
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char			**res;
	unsigned int	i;
	unsigned int	word;

	if (s == 0)
		return (NULL);
	res = (char **)malloc(sizeof(char *) * (ft_count_occurrences(s, c) + 1));
	if (res == NULL)
		return (NULL);
	i = 0;
	word = 0;
	while (i < ft_strlen(s))
	{
		while (s[i] == c)
			i++;
		if (s[i] != c && s[i])
		{
			res[word] = ft_extract_word(s, c, &i);
			if (res[word] == NULL)
				return (free_arr(res, word));
			word++;
		}
	}
	res[word] = NULL;
	return (res);
}
