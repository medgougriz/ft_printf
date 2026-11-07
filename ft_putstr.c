/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:15:06 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/07 17:12:35 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putstr(const char *s)
{
    size_t count;
    
    if (!s)
        return (-1);
    count = 0;
    while (s[count])
    {
        if (ft_putchar(str[const]))
            return (-1);
        count++;
    }
    return (count);
}