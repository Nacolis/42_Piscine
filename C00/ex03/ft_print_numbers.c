/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niroy <niroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/02 14:38:45 by niroy             #+#    #+#             */
/*   Updated: 2023/08/03 10:22:47 by niroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	int		chiffre;
	char	chiffrel;

	chiffre = 0;
	while (chiffre <= 9)
	{
		chiffrel = '0' + chiffre;
		write(1, &chiffrel, 1);
		chiffre++;
	}
}

/* int main(){
	ft_print_numbers();
}
*/
