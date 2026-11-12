/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/12 16:37:03 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_is_in_set(const char *s, char c)
{
    size_t  i;

    i = 0;
    while (s[i])
    {
        if (s[i] == c)
            return (1);
        i++;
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
        return (ft_putnbr_ptr((unsigned long long)va_arg(args, void *), "0123456789abcdef"));
    return (-1);
}

int ft_printf(const char *format, ...)
{
    size_t  i;
    size_t  count;
    int res;
    
    if (!format || write(1, 0, 0) == -1)
        return (-1);
    va_list args;
    va_start(args, format);
    i = 0;
    count = 0;
    while (format[i])
    {
        if (format[i] == '%' && ft_is_in_set("cspdiuxX%", format[i + 1]))
            res = ft_which_conversions(format[++i], args);
        else
            res = ft_putchar(format[i]);
        if (res == -1)
        {
            va_end(args);
            return (-1);
        }
        count += res;
        i++;
    }
    va_end(args);
    return (count);
}
