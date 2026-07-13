/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 00:07:57 by meslim            #+#    #+#             */
/*   Updated: 2026/07/13 00:08:36 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_lowercase(char    *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if(str[i] >= 65 && str[i] <= 90)
            i++;
        else
            return(0);
    }
    return(1);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *str = "FSHDFIUDSH";
//     printf("%d", ft_str_is_lowercase(str));
// }