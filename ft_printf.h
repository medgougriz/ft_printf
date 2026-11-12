/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:53 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/12 16:57:05 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_putchar(char c);
int		ft_putstr(const char *s);
size_t	ft_strlen(const char *str);
int		ft_putnbr(int n);
int		ft_putnbr_base(unsigned int nbr, const char *base);
int		ft_putptr(unsigned long long ptr, char *base);
int		ft_printf(const char *format, ...);

#endif