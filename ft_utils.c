/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 12:55:28 by estarria          #+#    #+#             */
/*   Updated: 2025/12/11 13:43:36 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* The ft_putcharl() is the same as the ft_putchar()
 * but this one returns a one for the length of the character. */
unsigned int	ft_putcharl(char c)
{
	ft_putchar_fd(c, STDOUT_FILENO);
	return (1);
}

/* The ft_putstrl() is the same as the ft_putstr() except
 * that it returns the lenght of the string outputed to stdout. */
unsigned int	ft_putstrl(char *s)
{
	if (s == NULL)
		return (write(STDOUT_FILENO, "(null)", 6));
	ft_putstr_fd(s, STDOUT_FILENO);
	return (ft_strlen(s));
}

/** Write via stdout the ptr to stdout recursively.
 * Returns the lenght of the printed characters. */
static unsigned int	ft_putptr(uintptr_t num, unsigned int counter)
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

unsigned int	ft_putptrl(uintptr_t ptr)
{
	unsigned int	length;

	length = 0;
	if (ptr == (uintptr_t) NULL)
		return (write(1, "(nil)", 5));
	write(STDOUT_FILENO, "0x", 2);
	length += ft_putptr(ptr, length);
	length += 2;
	return (length);
}
