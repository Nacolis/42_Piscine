/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 22:10:47 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 16:24:15 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void);

void	ft_print(int a, int b)
{
	char	temp;

	temp = '0' + a / 10;
	write(1, &temp, 1);
	temp = '0' + a % 10;
	write(1, &temp, 1);
	write(1, " ", 1);
	temp = '0' + b / 10;
	write(1, &temp, 1);
	temp = '0' + b % 10;
	write(1, &temp, 1);
}

void	ft_print_comb2(void)
{
	int		a;
	int		b;

	a = 0;
	b = 1;
	while (a <= 99)
	{
		while (b <= 99)
		{
			ft_print(a, b);
			if (!(a == 98 && b == 99))
				write(1, ", ", 2);
			b++;
		}
		a++;
		b = a + 1;
	}
}

/* int	main(void)
{
	ft_print_comb2();
}
*/
