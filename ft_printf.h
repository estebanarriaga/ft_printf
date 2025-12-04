/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:46:18 by estarria          #+#    #+#             */
/*   Updated: 2025/12/04 12:26:02 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H 1

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

# define TYPE_UINT	1
# define TYPE_INT	0

# define BASE_OCTAL	8
# define BASE_DECIMAL	10

# define HEX_LOWER	16
# define HEX_UPPER	17

int				ft_printf(const char *s, ...);
unsigned int	ft_putnbrl_base(va_list ap, int base);
unsigned int	ft_putcharl(char c);
unsigned int	ft_putptrl(uintptr_t ptr);
unsigned int	ft_putstrl(char *s);

#endif