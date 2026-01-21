/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 22:38:52 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 16:24:21 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	temp;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb < 10)
	{
		temp = '0' + nb;
		write(1, &temp, 1);
	}
	else
	{
		ft_putnbr(nb / 10);
		temp = '0' + nb % 10;
		write(1, &temp, 1);
	}
}
/*
int	main(void){
	ft_putnbr(2147483650);
}
*/