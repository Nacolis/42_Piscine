/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/08 13:49:37 by niroy             #+#    #+#             */
/*   Updated: 2023/08/16 10:42:34 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	check(int nbr, char *base)
{
	int	i;
	int	j;

	if (ft_strlen(base) < 2)
		return (1);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (1);
		i++;
	}
	i = 0;
	j = 0;
	while (base[i])
	{
		while (base[j])
		{
			if (base[i] == base[j] && i != j)
				return (1);
			j++;
		}
		i++;
		j = 0;
	}
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	len;

	if (check(nbr, base))
		return ;
	len = ft_strlen(base);
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
	}
	if (nbr >= len * len)
	{
		ft_putnbr_base(nbr / len, base);
		write(1, &(base[nbr % len]), 1);
	}
	else
	{
		write(1, &(base[nbr / len]), 1);
		write(1, &(base[nbr % len]), 1);
	}
}

// int	main(void)
// {
// 	ft_putnbr_base(-98466, "ee");
// 	return (0);
// }