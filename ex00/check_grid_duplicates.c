/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_grid_duplicates.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:22:19 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 23:22:27 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	has_duplicate(char line_vals[4]);

int	check_grid_duplicates(char grid[4][4])
{
	char	col[4];
	int		i;
	int		j;

	i = 0;
	while (i < 4)
	{
		if (has_duplicate(grid[i]))
			return (1);
		j = 0;
		while (j < 4)
		{
			col[j] = grid[j][i];
			j++;
		}
		if (has_duplicate(col))
			return (1);
		i++;
	}
	return (0);
}
