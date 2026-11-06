/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/06 11:37:12 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putchar(char c)
{
    if (write(1, &c, 1) != -1)
    {
        return (1);
    }
    return (-1);
}

int ft_printf(const char *format, ...)
{
    size_t  i;
    size_t  count;
    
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
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 's')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'p')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'd')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'i')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'u')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'x')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == 'X')
        {
            
            i++;
        }
        else if (format[i] == '%' && format[i + 1] == '%')
        {
            if (ft_putchar('%') != -1)
            {
                count++;
                i++;
            }
        }
        else
        {
            if (ft_putchar(format[i]) != -1)
                count++;
        }
        i++;
    }
    return (-1);
    va_end(args);
}