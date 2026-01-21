/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/19 12:11:12 by niroy             #+#    #+#             */
/*   Updated: 2023/08/22 13:49:46 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_isseperator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

int	fstr(char *str, char *charset, int i)
{
	int	j;

	j = i;
	while (str[i] && !(ft_isseperator(str[i], charset)))
	{
		i++;
	}
	return (i - j);
}

int	countworld(char *str, char *charset)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (str[i])
	{
		while (ft_isseperator(str[i], charset))
		{
			i++;
		}
		if (str[i] == '\0')
		{
			return (words);
		}
		while ((!ft_isseperator(str[i], charset)) && str[i] != '\0')
		{
			i++;
		}
		words++;
	}
	return (words);
}

char	**ft_split_end(char *str, char *charset, char **spliter, int i)
{
	int	j;
	int	k;

	k = 0;
	while (str[i])
	{
		while (str[i] && ft_isseperator(str[i], charset))
			i++;
		if (str[i] == '\0')
			return (spliter);
		j = 0;
		spliter[k] = (char *)malloc(sizeof(char) * (fstr(str, charset, i) + 1));
		if (!spliter[k])
			return (NULL);
		while ((!ft_isseperator(str[i], charset)) && str[i] != '\0')
		{
			spliter[k][j] = str[i];
			j++;
			i++;
		}
		spliter[k][j] = '\0';
		k++;
	}
	spliter[k] = NULL;
	return (spliter);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	char	**spliter;

	i = 0;
	spliter = (char **)malloc(sizeof(char *) * (countworld(str, charset) + 1));
	if (!spliter)
		return (NULL);
	return (ft_split_end(str, charset, spliter, i));
}

/* int	main()
{
	char *str = "        ---  hello -world test";
	char *charset = " -";
	char **spliter;
	spliter = ft_split(str, charset);
	printf("%s", spliter[2]);
} */