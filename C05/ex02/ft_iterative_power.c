/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/14 17:47:51 by niroy             #+#    #+#             */
/*   Updated: 2023/08/18 12:57:05 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	nbtemp;

	i = 1;
	nbtemp = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (i < power)
	{
		nbtemp = nbtemp * nb;
		i++;
	}
	return (nbtemp);
}

// int main()
// {
//     printf("%d", ft_iterative_power(2, 3));
//     return (0);
// }