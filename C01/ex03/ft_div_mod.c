/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 23:33:53 by meslim            #+#    #+#             */
/*   Updated: 2026/07/11 23:38:26 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_div_mod(int a, int b, int *div, int *mod)
{
    *div = a / b;
    *mod = a % b;
}

// #include <stdio.h>
// int main(void)
// {
//     int a = 587;
//     int b = 2;
//     int div;
//     int mod;
//     ft_div_mod(a,b,&div,&mod);
//     printf("%d\n", div);
//     printf("%d", mod);
// }