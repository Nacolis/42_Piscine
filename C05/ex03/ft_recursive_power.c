/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/14 20:15:31 by niroy             #+#    #+#             */
/*   Updated: 2023/08/18 13:13:54 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_recursive_power(int nb, int power)
{
	int	res;

	res = 1;
	if (power < 0)
		return (0);
	else if (power > 0)
	{
		res = nb * ft_recursive_power(nb, power - 1);
		return (res);
	}
	else
		return (1);
}

/* int main (){
    printf("%d", ft_recursive_power(10, -2));
    return (0);
} */