/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   apply1_3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:46:20 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:46:23 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	set_cell(char grid[4][4], int line, int pos, char val);

void	apply_one_two_three(char grid[4][4], char a, char b, int line)
{
	if (a == '1' && b == '2')
	{
		set_cell(grid, line, 0, '4');
		set_cell(grid, line, 3, '3');
	}
	else if (a == '2' && b == '1')
	{
		set_cell(grid, line, 0, '3');
		set_cell(grid, line, 3, '4');
	}
	else if (a == '1' && b == '3')
		set_cell(grid, line, 0, '4');
	else if (a == '3' && b == '1')
		set_cell(grid, line, 3, '4');
}
