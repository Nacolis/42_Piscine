/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/17 15:07:00 by niroy             #+#    #+#             */
/*   Updated: 2023/08/21 10:43:14 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int		check(char *base);
int		iter(int nb, int power);
int		convert_to_base10(char *nbr, char *base_from, int *i, int sign);
int		convert_to_base(int nbr, char *str, char *base, int *i);
void	process_num_sign(char *nbr, int *i, int *sign);

int	fl(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_tobase10(char *nbr, char *base_from)
{
	int	i;
	int	sign;

	i = 0;
	sign = 1;
	process_num_sign(nbr, &i, &sign);
	return (convert_to_base10(nbr, base_from, &i, sign));
}

void	process_negative_nbr(int *nbr, char *str, int *i)
{
	if (*nbr < 0)
	{
		str[*i] = '-';
		(*i)++;
		*nbr = -(*nbr);
	}
}

char	*ft_putnbr_base(int nbr, char *base, char *str)
{
	int	i;

	i = 0;
	process_negative_nbr(&nbr, str, &i);
	convert_to_base(nbr, str, base, &i);
	return (str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	str[11];
	char	*strtemp;
	int		nt;

	if (check(base_from) == 1 || check(base_to) == 1)
		return (NULL);
	nt = ft_tobase10(nbr, base_from);
	strtemp = ft_putnbr_base(nt, base_to, str);
	return (strtemp);
}

/* int	main(void)
{
	char *nbr = "    ---5995";
	char *base_from = "0123456789";
	char *base_to = "poneyvif";

	printf("%s\n", ft_convert_base(nbr, base_from, base_to));
	return (0);
} */