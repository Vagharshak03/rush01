/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   apply2_2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:46:35 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:46:39 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	set_cell(char grid[4][4], int line, int pos, char val);

void	apply_two_pairs(char grid[4][4], char a, char b, int line)
{
	if (a == '2' && b == '3')
		set_cell(grid, line, 1, '4');
	else if (a == '3' && b == '2')
		set_cell(grid, line, 2, '4');
}
