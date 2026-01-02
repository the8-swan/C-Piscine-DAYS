/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 03:07:35 by obakri            #+#    #+#             */
/*   Updated: 2025/07/30 11:44:17 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_printf(char *numbers, int size)
{
	while (size >= 0)
	{
		write(1, &numbers[size], 1);
		size --;
	}
}

void	ft_print_special(int nb)
{
	if (nb == 0)
		write(1, "0", 1);
	else
		write(1, "-2147483648", 11);
}

void	ft_putnbr(int nb)
{
	char	number[10];
	int		c;
	int		index;

	index = 0;
	if (nb == -2147483648 || nb == 0)
	{
		ft_print_special(nb);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb *= -1;
	}
	while (nb > 0)
	{
		c = nb % 10;
		number[index] = c + '0';
		nb /= 10;
		index++;
	}
	ft_printf(number, index - 1);
}
