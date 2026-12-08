/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_missing_digit.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:23:09 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 23:23:15 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	find_missing_digit(char grid[4][4], int r, int c)
{
	char	val;
	int		k;
	int		used;

	val = '1';
	while (val <= '4')
	{
		k = 0;
		used = 0;
		while (k < 4)
		{
			if (grid[r][k] == val || grid[k][c] == val)
				used = 1;
			k++;
		}
		if (!used)
			return (val);
		val++;
	}
	return ('0');
}
