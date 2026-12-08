/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_clues.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:41:10 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:44:07 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_pair(char a, char b);

int	validate_clues(char *up, char *down, char *left, char *right)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (!check_pair(up[i], down[i]) || !check_pair(left[i], right[i]))
		{
			write(2, "Error\n", 6);
			return (0);
		}
		i++;
	}
	return (1);
}
