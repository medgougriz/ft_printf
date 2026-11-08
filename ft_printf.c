/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/08 19:16:57 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
    size_t  i;
    size_t  count;
    int cheakft;
    
    if (!format)
        return (-1);
    
    va_list args;
    va_start(args, format);
    i = 0;
    count = 0;
    while (format[i])
    {
        if (format[i] == '%' && format[i + 1] == 'c')
        {
            char c = (char)va_arg(args, int);
            cheakft =ft_putchar(c);
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 's')
        {
            char *s = va_arg(args, char *);
            if (!s)
                s = "(null)";
            cheakft = ft_putstr(s);
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'p')
        {
            void *ptr = va_arg(args, void *);
            if (!ptr)
                cheakft = ft_putstr("(nil)");
            else
            {
                cheakft = ft_putstr("0x");
                int tmp = ft_putnbr_base((unsigned long long)ptr, "0123456789abcdef");
                if (tmp == -1)
                    cheakft = -1;
                else
                    cheakft += tmp;
            }
             if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'd')
        {
            int nbr = va_arg(args, int);
            cheakft = ft_putnbr_base(nbr, "0123456789");
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'i')
        {
            int nbr = va_arg(args, int);
            cheakft = ft_putnbr_base(nbr, "0123456789");
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'u')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'x')
        {
            unsigned int nbr = va_arg(args, unsigned int);
            cheakft = ft_putnbr_base(nbr, "0123456789abcdef");// problem unsigned int
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'X')
        {
            unsigned int nbr = va_arg(args, unsigned int);
            cheakft = ft_putnbr_base(nbr, "0123456789ABCDEF");// problem unsigned int
            if (cheakft == -1)
            {
                va_end(args);
                return (-1);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == '%')
        {
            if (ft_putchar('%') != -1)
            {
                count++;
                i+=2;
            }
        }
        else
        {
            if (ft_putchar(format[i]) != -1)
                count++;
        }
        i+=2;
    }
    va_end(args);
    return (count);
}