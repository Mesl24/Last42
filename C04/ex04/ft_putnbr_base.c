/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 01:11:49 by meslim            #+#    #+#             */
/*   Updated: 2026/07/24 14:23:32 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int ft_strlen (char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}

void    print_base(long number, char    *base, int base_len)
{
    if (number >= base_len)
        print_base(number / base_len, base, base_len);
    write(1, &base[number % base_len], 1);
}

void    ft_putnbr_base(int  nbr, char   *base)
{
    int i;
    int j;
    int base_len;
    long number;

    i = 0;
    base_len = ft_strlen(base);
    number = nbr;
    if (base_len < 2)
        return;
    while (base[i] != '\0'  && (base[i] != '-' && base[i] != '+'))
        i++;
    if (base[i] == '-' || base[i] == '+')
        return;
    i = 0;
    while (base[i] != '\0')
    {
        j = 0;
        while (j < i)
        {
            if (base[j] == base[i])
                return;
            j++;
        }
        i++;
    }
    if (number < 0)
    {
        write(1, "-", 1);
        number = -number;
    }
    print_base(number, base, base_len);
}

// int main(void)
// {
//     int nbr = 14;
//     char    *base = "01";
//     ft_putnbr_base(nbr,base);
// }