/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 09:03:41 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/16 09:24:49 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
	{
		c -= 32;
	}
	return (c);
}
/*int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("Uppercase: %c\n", ft_toupper(ch));

    return 0;
}*/
