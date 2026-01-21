/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/03 16:40:17 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 17:53:43 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	size--;
	i = 0;
	while (i <= size)
	{
		if (tab[i] > tab[i + 1])
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			i = 0;
		}
		else
		{
			i++;
		}
	}
}

/*int	main(void)
{
	int	tab[9]= {1, 2, 5, 1,2,7,9,8,4};
	ft_sort_int_tab(tab, 9);
	printf("%d", tab[0]);
	printf("%d", tab[1]);
	printf("%d", tab[2]);
	printf("%d", tab[4]);
	printf("%d", tab[5]);
	printf("%d", tab[6]);
	printf("%d", tab[7]);
	printf("%d", tab[8]);
	printf("%d", tab[9]);
	return (0);
}*/