/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:58:42 by estarria          #+#    #+#             */
/*   Updated: 2025/11/21 11:18:12 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	s_len;
	unsigned char	uc;

	s_len = ft_strlen(s);
	uc = (unsigned char)c;
	while (s_len >= 0 && s_len != 0 && s[s_len] != uc)
		s_len --;
	if (s[s_len] == uc)
		return ((char *)(s + s_len));
	return (NULL);
}
