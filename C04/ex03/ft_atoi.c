/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 00:29:55 by meslim            #+#    #+#             */
/*   Updated: 2026/07/21 01:11:05 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_atoi(char    *str)
{
    int i;
    int sign;
    int result;

    i = 0;
    sign = 0;
    result = 0;
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))  
        i++;
    while (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign++;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = (result * 10) + (str[i] - '0');
        i++;
    }
     if (sign % 2 == 1)
        result = result * -1;
    return (result);
}

// #include <stdio.h>
// int main(void)
// {
//     char    *str = "  ---+--+1234ab567";
//     printf("%d", ft_atoi(str));
// }