/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:47:56 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/25 11:03:11 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhex(size_t address, char *s)
{
	int	len;
	int	check;

	len = 0;
	if (address > 15)
	{
		check = ft_printhex(address / 16, s);
		if (check == -1)
			return (-1);
		len += check;
	}
	check = ft_putchar(s[address % 16]);
	if (check == -1)
		return (-1);
	return (len + check);
}
