/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:13:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/11 18:05:41 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_check_base(const char *base)
{
    size_t  i;
    size_t  j;
    size_t  size;

    size = ft_strlen(base);
    if (size < 2)
        return (-1);
    i = 0;
    while (base[i])
    {
        if (base[i] == '-' || base[i] == '+' || (base[i] <= 32 || base[i] > 126))
            return (-1);
        j = i + 1;
        while (base[j])
        {
            if (base[i] == base[j])
                return (-1);
            c++;
        }
        i++;
    }
    return (1);
}

static int ft_putnbr_recursive(long n, long size, const char *base)
{
    int rec;
    int count;
    
    count = 0;
    if (n >= size)
    {
        rec = ft_putnbr_recursive((n / size), size, base);
        if (rec == -1)
            return (-1);
        count += rec;
    }
    if (ft_putchar(base[n % size]) == -1)
            return (-1);
    return (count + 1);
}

int ft_putnbr_base(int nbr, const char *base)
{
    size_t  size;
    long n;
    int rec;
    int count;

    if (ft_check_basc(base) == -1)
        return (-1);
    size = ft_strlen(base);
    count = 0;
    n = nbr; 
    if (nbr < 0)
    {
        if (ft_putchar('-') == -1)
            return (-1);
        count = count + 1;
        n = -n;
    }
    rec = ft_putnbr_recursive(n,(long)size,base);
    if (rec == -1)
        return (-1);
    return (count + rec);
}
