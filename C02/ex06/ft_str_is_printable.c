/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 00:09:03 by meslim            #+#    #+#             */
/*   Updated: 2026/07/13 00:25:30 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_printable(char    *str)
{
    int i;

    i = 0;
    while(str[i] != '\0')
    {
        if(str[i] >= 32 && str[i] <= 126)
            i++;
        else
            return (0); 
    }
    return (1);
}

#include <stdio.h>
int main(void)
{
    char    *str = "HelloYTF";
    printf("%d", ft_str_is_printable(str));
}