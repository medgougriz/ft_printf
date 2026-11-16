/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:13:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/16 16:47:41 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_recursive(unsigned int n, unsigned int size,
		const char *base)
{
	int	rec;
	int	count;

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

int	ft_putnbr_base(unsigned int nbr, const char *base)
{
	size_t	size;

	size = ft_strlen(base);
	return (ft_putnbr_recursive(nbr, (unsigned int)size, base));
}
