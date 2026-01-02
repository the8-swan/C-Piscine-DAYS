/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 10:08:30 by obakri            #+#    #+#             */
/*   Updated: 2025/08/05 10:02:15 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	i;

	size = max - min;
	i = 0;
	if (size <= 0)
	{
		*range = NULL;
		return (0);
	}	
	(*range) = malloc((size) * sizeof(int));
	if (!(*range))
		return (-1);
	while (i < size)
	{
		(*range)[i] = min;
		min++;
		i++;
	}	
	return (i);
}
