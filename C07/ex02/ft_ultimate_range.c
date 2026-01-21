/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/17 09:50:52 by niroy             #+#    #+#             */
/*   Updated: 2023/08/21 10:41:37 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	taille;
	int	i;

	taille = max - min;
	if (max <= min)
	{
		*range = 0;
		return (0);
	}
	*range = (int *)malloc(sizeof(int) * taille);
	if (*range == 0)
		return (-1);
	i = 0;
	while (max > min)
	{
		(*range)[i] = min;
		min++;
		i++;
	}
	return (taille);
}

/* int	main(void)
{
	int	*tab;
	int	i;
	int taille;

	taille = ft_ultimate_range(&tab, -5, 101);
	printf("taille: %d\n", taille);
	i = 0;
	while (i < 106)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	return (0);
} */