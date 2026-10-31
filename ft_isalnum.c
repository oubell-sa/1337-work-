/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 09:36:55 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 14:53:37 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int     ft_isalnum(int c)
{
    if (ft_isalpha(c) || ft_isdigit(c))
        return 1;
    return 0;
}
/*int main()
{
    printf("%d", ft_isalnum('h'));
    return 0;



}*/
