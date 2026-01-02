/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 04:38:14 by obakri            #+#    #+#             */
/*   Updated: 2025/07/30 09:58:05 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	isminus(char c, int *minus)
{
	if (c == '-')
	{
		(*minus)++;
		return (1);
	}
	if (c == '+')
		return (1);
	return (0);
}

void	to_number(char *str, int *result)
{
	int	c;

	while (*str && (*str >= '0' && *str <= '9'))
	{
		c = *str - '0';
		*result *= 10;
		*result += c;
		str++;
	}
}

int	ft_atoi(char *str)
{
	int	index;
	int	result;
	int	number_of_minus;

	index = 0;
	result = 0;
	number_of_minus = 0;
	while (str[index])
	{
		while (str[index] == 32 || \
			(str[index] >= 9 && str[index] <= 13))
			index++;
		while (isminus(str[index], &number_of_minus))
			index++;
		if (str[index] >= '0' && str[index] <= '9')
		{
			to_number(&str[index], &result);
			if (number_of_minus % 2 != 0)
				result *= -1;
			return (result);
		}
		else
			break ;
	}
	return (result);
}
