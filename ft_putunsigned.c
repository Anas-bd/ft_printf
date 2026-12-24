/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:49:01 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/25 11:02:42 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int nb)
{
	int	len;
	int	check;

	len = 0;
	if (nb > 9)
	{
		check = ft_putunsigned(nb / 10);
		if (check == -1)
			return (-1);
		len += check;
	}
	check = ft_putchar(nb % 10 + '0');
	if (check == -1)
		return (-1);
	return (len + check);
}
