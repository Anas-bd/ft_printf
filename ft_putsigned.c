/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putsigned.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:47:12 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/25 11:44:11 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putmin(void)
{
	if (write(1, "-2147483648", 11) == -1)
		return (-1);
	return (11);
}

int	ft_putsigned(int nb)
{
	int	check;
	int	len;

	len = 0;
	if (nb == -2147483648)
		return (ft_putmin());
	if (nb < 0)
	{
		check = ft_putchar('-');
		if (check == -1)
			return (-1);
		len++;
		nb *= -1;
	}
	if (nb > 9)
	{
		check = ft_putsigned(nb / 10);
		if (check == -1)
			return (-1);
		len += check;
	}
	check = ft_putchar(nb % 10 + '0');
	if (check == -1)
		return (-1);
	return (len + check);
}
