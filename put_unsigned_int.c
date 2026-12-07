/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_unsigned_int.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 21:14:11 by kothman           #+#    #+#             */
/*   Updated: 2026/12/07 09:31:36 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	len(unsigned int n)
{
	int	count;

	if (n == 0)
		return (1);
	count = 0;
	while (n)
	{
		n /= 10;
		count ++;
	}
	return (count);
}

int	put_unsigned_int(unsigned int n)
{
	char	mod;

	if (n >= 10)
		put_unsigned_int(n / 10);
	mod = (n % 10) + '0';
	write(1, &mod, 1);
	return (len(n));
}
