/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:13:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/07 17:21:53 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_cheak_base(const char *base)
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
            j++;
        }
        i++;
    }
    return (1);
}

static int ft_putnbr_recursive(int nbr, size_t size, const char *base)
{
    long n;
    
    n = nbr;
    if (n < 0)
    {
        n = -n;
        if (ft_putchar('-') == -1)
            return (-1);
    }
    if (n >= (long)size)
    {
        if (ft_putnbr_recursive((n / size), size, base) == -1)
            return (-1);
    }
    if (ft_putchar(base[n % size]) == -1)
            return (-1);
    return (1);
}

int ft_putnbr_base(int nbr, const char *base)
{
    size_t  size;

    if (ft_cheak_base(base) == -1)
        return (-1);
    size = ft_strlen(base);
    if (ft_putnbr_recursive(nbr,size,base) == -1)
        return (-1);
    return (1);
}

#include<stdio.h>

int main()
{
    ft_putnbr_base(-2147483648, "0123456789abcdef");
    printf("\n%lx", -2147483648);
    return (-1);
}