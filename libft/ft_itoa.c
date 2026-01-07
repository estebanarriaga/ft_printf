/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 17:56:23 by estarria          #+#    #+#             */
/*   Updated: 2025/11/20 17:06:55 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_itoa_data	itoa_data(int n)
{
	t_itoa_data	data;
	int			tmp;

	data.count = 0;
	data.sign = 1;
	tmp = n;
	if (tmp < 0)
		data.sign = -1;
	while (tmp != 0)
	{
		tmp /= 10;
		data.count ++;
	}
	if (data.sign < 0)
		data.count ++;
	return (data);
}

char	*ft_itoa(int n)
{
	char		*s;
	int			i;
	t_itoa_data	data;

	if (n == 0)
		return (ft_substr("0", 0, 1));
	if (n == -2147483648)
		return (ft_substr("-2147483648", 0, ft_strlen("-2147483648")));
	data = itoa_data(n);
	s = malloc(sizeof(char) * (data.count + 1));
	if (!s)
		return (NULL);
	i = data.count;
	s[i] = '\0';
	if (n < 0)
		n = -n;
	while (i > 0)
	{
		s[i - 1] = (n % 10) + '0';
		n /= 10;
		i --;
	}
	if (data.sign < 0)
		s[i] = '-';
	return (s);
}
