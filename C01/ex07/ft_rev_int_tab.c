/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 00:11:54 by meslim            #+#    #+#             */
/*   Updated: 2026/07/12 00:24:40 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_rev_int_tab(int  *tab, int  size)
{
    int i;
    int j;
    int temp;

    i = 0;
    j = size - 1;
    if (size < 1)
        return;
    while (i < j)
    {
        temp = tab[i];
        tab[i] = tab[j];
        tab[j] = temp;
        i++;
        j--;
    }
}

// #include <stdio.h>
// int main(void)
// {
//     int i = 0;
//     int arr[5] = {1,2,3,4,5};
//     ft_rev_int_tab(arr, 5);
//     while (i < 5)
//     {
//         printf("%d", arr[i]);
//         i++;
//     }
// }