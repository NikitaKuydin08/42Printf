/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkuydin <nkuydin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 09:46:04 by nkuydin           #+#    #+#             */
/*   Updated: 2025/09/19 23:53:30 by nkuydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_printhex(unsigned int hex, int c)
{
	int		n;
	int		length;
	char	*str_hex[2];

	str_hex[0] = "0123456789abcdef";
	str_hex[1] = "0123456789ABCDEF";
	length = 0;
	if (c == 'x')
		n = 0;
	if (c == 'X')
		n = 1;
	if (hex < 0)
	{
		hex = -hex;
		length += write(1, "-", 1);
	}
	if (hex < 16)
		length += write(1, &str_hex[n][hex], 1);
	if (hex >= 16)
	{
		length += ft_printhex((hex / 16), c);
		length += write(1, &str_hex[n][(hex % 16)], 1);
	}
	return (length);
}
