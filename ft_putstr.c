/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:49:31 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/25 11:37:28 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	check;

	if (!s)
		return (ft_putstr("(null)"));
	i = 0;
	while (s[i])
	{
		check = ft_putchar(s[i]);
		if (check == -1)
			return (-1);
		i += check;
	}
	return (i);
}
