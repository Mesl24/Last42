/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 00:24:58 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 00:26:30 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_print_reverse_alphabet(void)
{
    int i;
    char    c;

    i = 122;
    while (i <= 122 && i >= 97)
    {
        c = i;
        write(1, &c, 1);
        i--;
    }
}

// int main(void)
// {
//     ft_print_reverse_alphabet();
// }