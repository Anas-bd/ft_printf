/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouoidi <abouoidi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:59:42 by abouoidi          #+#    #+#             */
/*   Updated: 2026/11/29 10:09:37 by abouoidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stddef.h>

int	ft_printf(const char *s, ...);

int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_printhex(size_t address, char *s);
int	ft_putsigned(int nb);
int	ft_putunsigned(unsigned int nb);
int	ft_putptr(void *ptr);

#endif