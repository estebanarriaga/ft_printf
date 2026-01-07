/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:28:08 by estarria          #+#    #+#             */
/*   Updated: 2025/11/21 11:18:01 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int	i;
	unsigned int	little_len;
	unsigned int	big_len;

	i = 0;
	little_len = ft_strlen(little);
	big_len = ft_strlen(big);
	if (little[0] == '\0')
		return ((char *)big);
	while (big[i] && i < len)
	{
		if (ft_strncmp(big + i, little, little_len) == 0
			&& little_len + i <= len)
			return ((char *)big + i);
		i ++;
	}
	return (NULL);
}
