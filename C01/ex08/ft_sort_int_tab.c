/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 00:25:03 by meslim            #+#    #+#             */
/*   Updated: 2026/07/12 00:45:27 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void    ft_sort_int_tab(int *tab, int   size)
{
    int i;
    int temp;

    while (size > 1)
    {
        i = 0;
        while (i < size - 1)
        {
            if (tab[i] > tab[i + 1])
            {
                temp = tab[i];
                tab[i] = tab[i + 1];
                tab[i + 1] = temp;
            }
            i++;
        }
        size--;
    }
}

#include <stdio.h>
int main(void)
{
    int i = 0;
    int arr[6] = {5,6,3,8,2,9};
    ft_sort_int_tab(arr,6);
    while (i < 6)
    {
        printf("%d", arr[i]);
        i++;
    }

}