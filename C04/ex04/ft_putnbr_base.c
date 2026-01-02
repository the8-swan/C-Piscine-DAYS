/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 13:39:49 by obakri            #+#    #+#             */
/*   Updated: 2025/08/07 01:34:23 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>

void	ft_printf(int size, char *result)
{
	while (size >= 0)
	{
		write(1, &result[size], 1);
		size--;
	}
}

int	dup_checker(char *str, char *adr)
{
	int	index;

	index = 0;
	while (str != adr)
	{
		if (*str == *adr)
			return (1);
		str++;
	}
	return (0);
}

int	check_base(char *base)
{
	int	index;

	index = 0;
	while (base[index])
	{
		if (base[index] == '-' || base[index] == '+' )
			break ;
		if (dup_checker(base, &base[index]))
		{
			index = 0;
			break ;
		}
		index++;
	}	
	if (index < 2)
		index = 0;
	return (index);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		i;
	int		c;
	long	number;
	char	result[50];

	number = nbr;
	i = 0;
	c = check_base(base);
	if (c)
	{	
		if (number == 0)
			return ((void)write(1, &base[0], 1));
		if (number < 0)
		{
			number = -number;
			write(1, "-", 1);
		}
		while (number > 0)
		{
			result[i++] = base[number % c];
			number /= c;
		}
		ft_printf(i - 1, result);
	}
}
