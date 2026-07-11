/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 00:31:07 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 00:36:50 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
void    ft_is_negative(int n)
{
    char    c;
    char    p;

    c = 'N';
    p = 'P';
    if (n < 0)
        write(1, &c, 1);
    else
        write(1, &p, 1);
}

// int main(void)
// {
//     int n = 8;
//     ft_is_negative(n);
// }