/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 18:02:22 by estarria          #+#    #+#             */
/*   Updated: 2025/11/21 12:03:20 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;
	unsigned char	usc1;
	unsigned char	usc2;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n)
	{
		usc1 = (unsigned char)s1[i];
		usc2 = (unsigned char)s2[i];
		if (usc1 != usc2 || usc1 == '\0')
			return (usc1 - usc2);
		i++;
	}
	return (0);
}
