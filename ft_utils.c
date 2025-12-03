/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:55:28 by estarria          #+#    #+#             */
/*   Updated: 2025/12/03 16:58:56 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

unsigned int ft_putcharl(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

unsigned int ft_putstrl(char *s)
{
	if (s == NULL)
		return (write(1, "(NULL)", 6));
	ft_putstr_fd(s, 1);
	return (ft_strlen(s));
}

// static unsigned int ft_putnbrl_hex(unsigned int num, int base)
// {
// 	unsigned int i;
// 	char c;

// 	i = 0;
// 	if (num == 0)
// 		return (ft_putcharl('0'));
// 	while (num > 0)
// 	{
// 		if (base == HEX_LOWER)
// 			c = "0123456789abcdef"[num % base];
// 		else
// 			c = "0123456789ABCDEF"[num % 16];
// 		ft_putchar_fd(c, 1);
// 		num /= base;
// 		i++;
// 	}
// 	return (i);
// }

static unsigned int ft_put_intl(int num)
{
	unsigned int i;

	ft_putnbr_fd(num, 1);
	i = 1;
	if (num == -2147483648)
		return (11);
	if (num < 0)
		num = -num;
	while (num > 0)
	{
		num /= 10;
		i++;
	}
	return (i);
}

static unsigned int ft_put_uintl(unsigned int num, unsigned int counter)
{
	unsigned int tmp;

	if (num > 9)
	{
		tmp = num % 10 + '0';
		counter = ft_put_uintl(num / 10, counter);
		write(1, &tmp, 1);
		counter++;
	}
	else
	{
		tmp = num + '0';
		write(1, &tmp, 1);
		counter++;
	}
	return counter;
}

static unsigned int ft_putptr(uintptr_t num, unsigned int counter)
{
	if (num >= 16)
	{
		counter = ft_putptr(num / 16, counter);
		counter = ft_putptr(num % 16, counter);
	}
	else
	{
		if (num <= 9)
			counter += ft_putcharl((num + '0'));
		else
			counter += ft_putcharl((num - 10 + 'a'));
	}
	return (counter);
}

static unsigned int ft_puthexl(unsigned int num, unsigned int counter, int base)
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

unsigned int ft_putptrl(uintptr_t ptr)
{
	unsigned int length;

	length = write(1, "0x", 2);
	length += ft_putptr(ptr, length);
	return (length);
}

unsigned int ft_putnbrl_base(va_list ap, int base)
{
	if (base == HEX_LOWER || base == HEX_UPPER)
		return (ft_puthexl(va_arg(ap, unsigned int), 0, base));
	else if (base == BASE_DECIMAL || base == TYPE_INT)
		return (ft_put_intl(va_arg(ap, int)));
	else if (base == TYPE_UINT)
		return (ft_put_uintl(va_arg(ap, unsigned int), 0));
	return (-1);
}
