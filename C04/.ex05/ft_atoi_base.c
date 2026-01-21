/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/08 13:49:37 by niroy             #+#    #+#             */
/*   Updated: 2023/08/10 08:51:34 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	nb;
	int	sign;

	i = 0;
	nb = 0;
	sign = 1;
	while ((str[i]) && ((str[i] == 32) || ((str[i] >= 48) && (str[i] <= 57))
			|| (str[i] == 45) || (str[i] == 43)))
	{
		if (str[i] == '-')
		{
			if (sign == 1)
				sign = -1;
			else
				sign = 1;
		}
		else
		{
			if (str[i] != '+' && str[i] != ' ')
				nb = nb * 10 + str[i] - '0';
		}
		i++;
	}
	return (nb * sign);
}

int		ft_strlen(char *str)
{
    int		i;
    
    i = 0;
    while (str[i])
        i++;
    return (i);
}

int	ft_putnbr_base(int nbr, char *base)
{
	
	int	len;
	char res[10];
	int i;
	int nb;

	i = 0;
	len = ft_strlen(base);
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
	}
	// if (nbr >= len * len)
	// {
	// 	ft_putnbr_base(nbr / len, base);

	// 	res[i] = base[nbr % len];
	// 	i++;
	// }
	// else
	// {
		// res[i] = base[nbr / len];
		// i++;
		// res[i] = base[nbr % len];
		// i++;
	// }
	// len = ft_atoi(res);
		if(nbr > len)
		{
			nb = base[nbr / len];
			ft_putnbr_base(nb, base);
		}
		nb = nb * 10 + ft_atoi([nbr % len]);
	printf("%d", len);
	return (len);


}

int ft_atoi_base(char *str, char *base){
	int nb;
	int res;
	nb = ft_atoi(str);
	res = ft_putnbr_base(nb, base);



}


int	main(void)
{
	ft_atoi_base("10", "0123456789ABCDEF");
	return (0);
}