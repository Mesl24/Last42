/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 21:52:39 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 22:17:29 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_print_comb2(void)
{
    int i;
    int j;

    i = 0;
    while (i <= 98)
    {
        j = i + 1;
        while (j <= 99)
        {
            ft_putchar(i / 10 + '0');
            ft_putchar(i % 10 + '0');
            write(1, " ", 1);
            ft_putchar(j / 10 + '0');
            ft_putchar(j % 10 + '0');
            if (!(i == 98 && j == 99))
                write(1, ", ", 2);
            j++;
        }
        i++;
    }
}

// int main(void)
// {
//     ft_print_comb2();
// }