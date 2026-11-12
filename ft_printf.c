/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/12 14:20:27 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_is_in_set(char *s, char c)
{
    size_t  i;

    i = 0;
    while (s[i])
    {
        if (s[i] == c)
            return (1);
    }
    return (0);
}

static int ft_which_conversions(char c, va_list args)
{
    if (c == 'c')
        return (ft_putchar(va_arg(args, int)));
    else if (c == 's')
        return (ft_putstr(va_arg(args, char *)));
    else if (c == 'd' || c == 'i')
        return (ft_putnbr(va_arg(args, int)));
    else if (c == 'u')
        return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789"));
    else if (c == 'x')
        return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789abcdef"));
    else if (c == 'X')
        return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789ABCDEF"));
    else if (c == '%')
        return (ft_putchar('%'));
    else if (c == 'p')
        return (ft_putstr("0x"), ft_putnbr_base((unsigned long long)ptr, "0123456789abcdef"));
    else
        return (ft_strchr(va_arg(args, int)));
}

int ft_printf(const char *format, ...)
{
    size_t  i;
    size_t  count;
    
    if (!format || write(1, 0, 0) == -1)
        return (-1);
    va_list args;
    va_start(args, format);
    i = 0;
    count = 0;
    while (format[i])
    {
        if (format[i] == '%' && ft_is_in_set("cspdiuxX%", format[i + 1]))
            count += ft_which_conversions(format[++i], args);
        else
            count += ft_putchar(format[i]);
        i++;
    }
    va_end(args);
    return (count);
}
