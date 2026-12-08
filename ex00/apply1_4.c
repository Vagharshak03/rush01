/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   apply1_4.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:44:43 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:44:47 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	set_cell(char grid[4][4], int line, int pos, char val);

void	apply_one_and_four(char grid[4][4], char a, char b, int line)
{
	if (a == '1' && b == '4')
	{
		set_cell(grid, line, 0, '4');
		set_cell(grid, line, 1, '3');
		set_cell(grid, line, 2, '2');
		set_cell(grid, line, 3, '1');
	}
	else if (a == '4' && b == '1')
	{
		set_cell(grid, line, 0, '1');
		set_cell(grid, line, 1, '2');
		set_cell(grid, line, 2, '3');
		set_cell(grid, line, 3, '4');
	}
}
