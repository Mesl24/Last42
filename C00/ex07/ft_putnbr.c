/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 22:17:59 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 22:47:47 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_putnbr(int   nb)
{

    if (nb == -2147483648)
    {
        write(1, "-2147483648", 11);
        return;
    }
    if (nb <= 2147483647)
    {
       if (nb < 0)
       {
            ft_putchar('-');
            nb = -nb;
       }
       if (nb >= 10)
            ft_putnbr(nb / 10);
        ft_putchar(nb % 10 + '0');
    }
}

// int main(void)
// {
//     ft_putnbr(10033);
// }