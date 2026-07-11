/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 23:55:02 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 00:24:21 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_print_alphabet(void)
{
    int i;
    char    c;

    i = 97;

    while (i >= 97 && i <= 122)
    {
        c = i;
        write(1, &c, 1);
        i++;
    }
}

// int main(void)
// {
//     ft_print_alphabet();
// }