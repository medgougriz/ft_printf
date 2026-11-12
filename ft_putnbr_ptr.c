/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:39:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/12 14:40:14 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnbr_recursive_ptr(unsigned long long ptr, char *base)
{
    int res;
    int count;

    count = 0;
    if (ptr >= 16)
    {
        res = ft_putnbr_recursive_ptr((ptr / 16),base);
        if (res == -1)
            return (-1);
            count += res;
    }
    if (ft_putchar(base[ptr % 16]) == -1)
        return (-1);
    return (count + 1);
}

int ft_putnbr_ptr(unsigned long long ptr, char *base)
{
    int res;

    if (ptr == 0)
        return (ft_putstr("(nil)"));
    if (ft_putstr("0x") == -1)
        return (-1);
    res = ft_putnbr_recursive_ptr(ptr, base);
    if (res == -1)
        return (-1);
    return (res + 2); // +2 for 0x
}