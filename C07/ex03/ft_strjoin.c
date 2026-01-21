/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/17 10:39:15 by niroy             #+#    #+#             */
/*   Updated: 2023/08/22 13:34:51 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_strlheu(char **strs, int size)
{
	int	i;
	int	j;
	int	leneuh;

	leneuh = 0;
	j = 0;
	i = 0;
	while (i < size)
	{
		while (strs[i][j])
		{
			leneuh++;
			j++;
		}
		j = 0;
		i++;
	}
	return (leneuh);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_add_sep(char *result, char *sep, int *k)
{
	int	i;

	i = 0;
	while (sep[i])
	{
		result[*k] = sep[i];
		(*k)++;
		i++;
	}
}

char	*ft_remplir(char **strs, char *result, int size, char *sep)
{
	int	i;
	int	j;
	int	k;

	j = 0;
	i = 0;
	k = 0;
	while (i < size)
	{
		while (strs[i][j])
		{
			result[k] = strs[i][j];
			j++;
			k++;
		}
		if (i < size - 1)
			ft_add_sep(result, sep, &k);
		j = 0;
		i++;
	}
	result[k] = '\0';
	return (result);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		leneuh;
	int		len_sep;
	char	*result;

	if (size == 0)
	{
		result = malloc(1);
		result[0] = '\0';
		return (result);
	}
	len_sep = ft_strlen(sep);
	leneuh = ft_strlheu(strs, size) + (len_sep * (size - 1));
	result = malloc(leneuh * sizeof(char) + 1);
	if (result == NULL)
		return (NULL);
	ft_remplir(strs, result, size, sep);
	return (result);
}

/* #include <stdio.h>

int    main(void)
{
    char *test[4];
    char *str;
    test[0] = "1";
    test[1] = "1";
    test[2] = "1";
    test[3] = "1";

    str = ft_strjoin(3, test, "-");
    printf("%s\n", str);
    free(str);
    str = ft_strjoin(2, test, "-");
    printf("%s\n", str);
    free(str);
    str = ft_strjoin(1, test, "-");
    printf("%s\n", str);
    free(str);
    str = ft_strjoin(0, test, "-");
    printf("%s\n", str);
    free(str);
} */
