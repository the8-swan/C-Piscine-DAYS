/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obakri <obakri@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 09:54:05 by obakri            #+#    #+#             */
/*   Updated: 2025/08/06 00:16:23 by obakri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<stdlib.h>

int	*ft_range(int min, int max)
{
	int	size;
	int	*ptr;
	int	i;

	size = max - min;
	i = 0;
	if (min >= max)
		return (NULL);
	ptr = malloc (size * sizeof(int));
	if (!ptr)
		return (NULL);
	while (i < size)
	{
		ptr[i] = min + i;
		i++;
	}
	return (ptr);
}
