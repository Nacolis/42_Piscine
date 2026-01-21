/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/05 16:04:17 by niroy             #+#    #+#             */
/*   Updated: 2023/08/07 11:32:24 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_type(char str)
{
	int	a;

	if (!((str >= 97 && str <= 122) || (str >= 65 && str <= 90) || (str >= 48
				&& str <= 57)))
	{
		a = 0;
	}
	if (str >= 97 && str <= 123)
	{
		a = 1;
	}
	if (str >= 65 && str <= 90)
	{
		a = 2;
	}
	return (a);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	a;
	int	b;

	a = ft_type(str[0]);
	i = 1;
	if (a == 1)
		str[0] = str[0] - 32;
	while (str[i])
	{
		a = ft_type(str[i]);
		b = ft_type(str[i - 1]);
		if (b == 0 && a == 1)
			str[i] = str[i] - 32;
		else if (!(b == 0) && a == 2)
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}

/*
int	main(void){
	char test[]={"salut,CoMMENt Tu vAs ? 42moTs QuarantE-Deux; cinQUante+Et+Un"};
	char *a ;
	a=ft_strcapitalize(test);
	printf("%s",a);

}*/