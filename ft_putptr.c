/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 11:36:43 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/25 11:38:09 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int				len;
	size_t			address;
	int				check;

	if (!ptr)
		return (ft_putstr("(nil)"));
	len = 0;
	address = (size_t)ptr;
	check = ft_putstr("0x");
	if (check == -1)
		return (-1);
	len += check;
	check = ft_printhex(address, "0123456789abcdef");
	if (check == -1)
		return (-1);
	len += check;
	return (len);
}
