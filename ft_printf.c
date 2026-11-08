/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/08 18:41:56 by mgougriz         ###   ########.fr       */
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
            cheakft =ft_putchar((char)va_arg(args, int));
            if (cheakft == -1)
            {
                va_end(args);
                return (cheakft);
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
                return (cheakft);
            }
            count += cheakft;
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'p')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'd')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'i')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'u')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'x')
        {
            
            i+=2;
        }
        else if (format[i] == '%' && format[i + 1] == 'X')
        {
            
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
    return (-1);
}