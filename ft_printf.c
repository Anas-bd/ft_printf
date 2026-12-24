/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:56:13 by abouoidi          #+#    #+#             */
/*   Updated: 2026/12/01 09:27:19 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	helper(const char *s, va_list *args)
{
	int	i;

	i = 0;
	if (*s == 'c')
		i = ft_putchar(va_arg(*args, int));
	else if (*s == 's')
		i = ft_putstr(va_arg(*args, char *));
	else if (*s == '%')
		i = ft_putchar('%');
	else if (*s == 'x')
		i = ft_printhex(va_arg(*args, unsigned int), "0123456789abcdef");
	else if (*s == 'X')
		i = ft_printhex(va_arg(*args, unsigned int), "0123456789ABCDEF");
	else if (*s == 'd' || *s == 'i')
		i = ft_putsigned(va_arg(*args, int));
	else if (*s == 'u')
		i = ft_putunsigned(va_arg(*args, unsigned int));
	else if (*s == 'p')
		i = ft_putptr(va_arg(*args, void *));
	else
		return (-1);
	return (i);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		len;
	int		check;

	if (!s)
		return (-1);
	va_start(args, s);
	len = 0;
	while (*s)
	{
		if (*s == '%')
			check = helper(++s, &args);
		else
			check = ft_putchar(*s);
		if (check == -1)
		{
			va_end(args);
			return (-1);
		}
		len += check;
		s++;
	}
	va_end(args);
	return (len);
}
