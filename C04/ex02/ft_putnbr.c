/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:05:27 by meslim            #+#    #+#             */
/*   Updated: 2026/07/21 00:28:32 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_putnbr (int  nb)
{
    char    c;

    if (nb == -2147483648)
    {
        write(1, "-2147483648", 11);
        return;
    }
    if (nb <= 2147483647)
    {
        if (nb < 0)
        {
            nb = -nb;
            write(1, "-", 1);
            ft_putnbr(nb);
        }
        else if (nb < 10)
        {
            c = nb + '0';
            write(1, &c, 1);
        }
        else
        {
            ft_putnbr(nb / 10);
            c = (nb % 10) + '0';
            write(1, &c, 1);
        }
    }
}

// int main(void)
// {
//     int nb = -426;
//     ft_putnbr(nb);
// }