/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nbrutils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 13:41:08 by estarria          #+#    #+#             */
/*   Updated: 2025/12/11 13:42:19 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* Writes the number to stdout and returnes the length of the decimal
 * points written. */
static unsigned int	ft_put_intl(int num)
{
	unsigned int	i;

	ft_putnbr_fd(num, STDOUT_FILENO);
	i = 0;
	if (num == -2147483648)
		return (11);
	if (num <= 0)
	{
		num = -num;
		i ++;
	}
	while (num > 0)
	{
		num /= 10;
		i++;
	}
	return (i);
}

/* Writes an unsigned int to standard output recursively,
 * then returns the length of the demical points writen to output. */
static unsigned int	ft_put_uintl(unsigned int num, unsigned int counter)
{
	unsigned int	tmp;

	if (num > 9)
	{
		tmp = num % 10 + '0';
		counter = ft_put_uintl(num / 10, counter);
		write(STDOUT_FILENO, &tmp, 1);
		counter++;
	}
	else
	{
		tmp = num + '0';
		write(STDOUT_FILENO, &tmp, 1);
		counter++;
	}
	return (counter);
}

/* Recursively write to stdout a unsigned int as a hex string of Upper or 
 * Lower characters (thus the base).
 * Return the written character length. */
static unsigned int	ft_puthexl(unsigned int num, unsigned int counter, int base)
{
	char	c;

	if (base == 16)
		c = 'a';
	else
		c = 'A';
	if (num >= 16)
	{
		counter = ft_puthexl(num / 16, counter, base);
		counter = ft_puthexl(num % 16, counter, base);
	}
	else
	{
		if (num <= 9)
			counter += ft_putcharl((num + '0'));
		else
			counter += ft_putcharl((num - 10 + c));
	}
	return (counter);
}

unsigned int	ft_putnbrl_base(va_list ap, int base)
{
	if (base == HEX_LOWER || base == HEX_UPPER)
		return (ft_puthexl(va_arg(ap, unsigned int), 0, base));
	else if (base == BASE_DECIMAL || base == TYPE_INT)
		return (ft_put_intl(va_arg(ap, int)));
	else if (base == TYPE_UINT)
		return (ft_put_uintl(va_arg(ap, unsigned int), 0));
	return (-1);
}
