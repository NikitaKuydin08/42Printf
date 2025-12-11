/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkuydin <nkuydin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 23:57:35 by nkuydin           #+#    #+#             */
/*   Updated: 2025/09/20 17:16:55 by nkuydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *src, ...);
int		ft_printstr(char *str);
int		ft_printint(int nb);
int		ft_print_unsigned(unsigned int nb);
int		ft_printhex(unsigned int hex, int c);
int		ft_printptr(void *ptr);

#endif