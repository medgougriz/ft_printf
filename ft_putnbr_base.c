/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:13:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/07 16:10:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int ft_cheak_base(const char *s)
{
    size_t  i;
    size_t  j;

    if (ft_strlen(s) < 2)
        return (-1);
    i = 0;
    while (s[i])
    {
        if (s[i] == '-' || s[i] == '+' || (s[i] <= 32 && s[i] > 126))
            return (-1);
        j = i + 1;
        while (s[j])
        {
            if (s[i] == s[j])
                return (-1);
            j++;
        }
        i++;
    }
    return (1);
}

int ft_putnbr_base(int n, const char *s)
{
    
    return (1);
}