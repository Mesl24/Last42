/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 23:38:56 by meslim            #+#    #+#             */
/*   Updated: 2026/07/12 00:01:47 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_ultimate_div_mod(int *a, int *b)
{
    int div;
    int mod;

    div = *a / *b;
    mod = *a % *b;
    *a = div;
    *b = mod;
}

// #include <stdio.h>
// int main(void)
// {
//     int a = 500;
//     int b = 3;
//     ft_ultimate_div_mod(&a, &b);
//     printf("%d\n", a);
//     printf("%d", b);
// }