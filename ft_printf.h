/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:53 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/12 14:50:59 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <unistd.h>
#include <stdlib.h>
#include <stdarg.h>

int ft_putchar(char c);
int ft_putstr(const char *s);
size_t  ft_strlen(const char *str);
int ft_putnbr(int n);
int ft_putnbr_base(unsigned int nbr, const char *base);
int ft_putnbr_ptr(unsigned long long ptr, char *base);
int ft_printf(const char *format, ...);

#endif FT_PRINTF_H