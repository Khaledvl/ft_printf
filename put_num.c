/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_num.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 20:57:35 by kothman           #+#    #+#             */
/*   Updated: 2026/11/17 21:12:41 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"
#include "libft/libft.h"

static int	len(int n, int negative)
{
	int	count;

	if (n == 0)
		return (1);
	count = 0;
	while (n)
	{
		n /= 10;
		count++;
	}
	if (negative)
		count++;
	return (count);
}

int	put_num(int n)
{
	int	flag;

	flag = 0;
	if (n < 0)
		flag = 1;
	ft_putnbr_fd(n, 1);
	return (len(n, flag));
}
