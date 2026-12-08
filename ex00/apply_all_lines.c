/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   apply_line_rules.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:46:55 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:46:58 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	apply_one_and_four(char grid[4][4], char a, char b, int line);
void	apply_one_two_three(char grid[4][4], char a, char b, int line);
void	apply_two_pairs(char grid[4][4], char a, char b, int line);

void	apply_all_lines(char grid[4][4], char *clues[4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		apply_one_and_four(grid, clues[2][i], clues[3][i], i);
		apply_one_two_three(grid, clues[2][i], clues[3][i], i);
		apply_two_pairs(grid, clues[2][i], clues[3][i], i);
		apply_one_and_four(grid, clues[0][i], clues[1][i], i + 4);
		apply_one_two_three(grid, clues[0][i], clues[1][i], i + 4);
		apply_two_pairs(grid, clues[0][i], clues[1][i], i + 4);
		i++;
	}
}
