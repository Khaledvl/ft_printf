/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_pointer.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 19:49:38 by kothman           #+#    #+#             */
/*   Updated: 2026/12/07 10:00:53 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_hexa_st(unsigned long long n, char *s)
{
	char	mod;
	int		c;

	c = 0;
	if (n >= 16)
		c += put_hexa_st(n / 16, s);
	mod = s[(n % 16)];
	c += write(1, &mod, 1);
	return (c);
}

int	put_pointer(void *s)
{
	unsigned long long	num;
	int					count;

	if (!s)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = 0;
	num = (unsigned long long)s;
	count += write(1, "0x", 2);
	count += put_hexa_st(num, "0123456789abcdef");
	return (count);
}
