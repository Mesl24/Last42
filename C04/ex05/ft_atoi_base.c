/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meslim <meslim@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/24 14:24:19 by meslim            #+#    #+#             */
/*   Updated: 2026/07/24 14:42:05 by meslim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strlen (char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return(str);
}

int check_base(char *base)
{
    int i;
    int j;
    int base_len;

    i = 0;
    base_len = ft_strlen(base);
    if (base_len < 2)
        return (0);
    while (base[i] != '\0' || (base[i] != '+' && base[i] != '-'))
        i++;
    if (base[i] == '+' || base[i] == '-')
        return (0);
    while (base[i] != '\0')
    {
        j = 0;
        while (j < i)
        {
            if (base[i] == base[j])
                return (0);
            j++;
        }
        i++;
    }
}

int ft_atoi_base(char   *str, char  *base)
{
    int i;
    int j;
    int base_len;

    i = 0;
    base_len = ft_strlen(base);
    

}