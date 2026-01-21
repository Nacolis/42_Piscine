/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/06 22:39:53 by niroy             #+#    #+#             */
/*   Updated: 2023/08/10 15:06:40 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	c;

	c = 0;
	while (str[c] != '\0')
		c++;
	return (c);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	y;

	i = 0;
	y = ft_strlen(dest);
	while (src[i])
	{
		dest[y] = src[i];
		y++;
		i++;
	}
	dest[y] = '\0';
	return (dest);
}

// int	main(void)
// {
// 	char str1[10] = "clim";
// 	char str2[] = "chata";
// 	char str3[10] = "clim";
// 	char str4[] = "chata";

// 	ft_strcat(str1, str2);
// 	printf("%s\n", str1);
// 	if (str1[9]=='\0'){
// 		printf("ok\n");
// 	}
// 	strcat(str3, str4);
// 	printf("%s\n", str3);
// 	if (str3[9]=='\0'){
// 		printf("ok\n");
// 	}

// 	return (0);
// }
