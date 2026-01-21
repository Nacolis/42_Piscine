/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/06 22:39:53 by niroy             #+#    #+#             */
/*   Updated: 2023/08/10 09:59:44 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	i = ft_strlen(dest);
	j = 0;
	while (j < nb && src[j] != '\0')
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (dest);
}

/*
int	main(void)
{
	char test[10] = "clim";
	char demo[] = "chata";
	char test2[10] = "clim";
	char demo2[] = "chata";

	ft_strncat(test, demo,5);
	printf("demo1 :%s\n", test);
	if (test[9]=='\0'){
		printf("ok\n");
	}
	strncat(test2, demo2,5);
	printf("demo2 :%s\n", test2);
	if (test2[9]=='\0'){
		printf("ok\n");
	}
	return (0);
}*/
