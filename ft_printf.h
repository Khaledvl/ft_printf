/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kothman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:37:52 by kothman           #+#    #+#             */
/*   Updated: 2026/12/07 09:30:27 by kothman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	put_char(char c);
int	put_hexa(unsigned int n, char *s);
int	put_pointer(void *s);
int	put_num(int n);
int	put_str(char *str);
int	put_unsigned_int(unsigned int n);
int	put_mod(void);

#endif
