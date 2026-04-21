/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 18:56:48 by hbelleuv          #+#    #+#             */
/*   Updated: 2025/11/25 15:09:35 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(char c)
{
	return ((int)write(1, &c, 1));
}

/*
int	main(void)
{
    ft_print_char('A');
    ft_print_char('\n');
    return 0;
}*/
