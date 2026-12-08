/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_remaining.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:23:38 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 23:23:42 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	find_missing_digit(char grid[4][4], int r, int c);

void	fill_remaining(char grid[4][4])
{
	int	r;
	int	c;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			if (grid[r][c] == '0')
				grid[r][c] = find_missing_digit(grid, r, c);
			c++;
		}
		r++;
	}
}
