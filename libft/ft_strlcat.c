/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:44:40 by estarria          #+#    #+#             */
/*   Updated: 2025/11/21 10:29:54 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_strnlen(const char *s, size_t max)
{
	size_t	slen;

	slen = ft_strlen(s);
	if (slen < max)
		return (slen);
	return (max);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	to_copy;

	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	dst_len = ft_strnlen(dst, size);
	if (dst_len == size)
		return (size + src_len);
	to_copy = size - dst_len - 1;
	if (to_copy > src_len)
		to_copy = src_len;
	if (to_copy > 0)
		ft_memcpy(dst + dst_len, src, to_copy);
	dst[dst_len + to_copy] = '\0';
	return (dst_len + src_len);
}
