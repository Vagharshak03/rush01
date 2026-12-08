/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:20:30 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:48:19 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_matrix(char arr[4][4]);
void	init_grid(char grid[4][4]);
void	parse_clues(char *arg, char *up, char *down, char *left_right[2]);
int		validate_clues(char *up, char *down, char *left, char *right);
void	apply_all_lines(char grid[4][4], char *clues[4]);
void	fill_remaining(char grid[4][4]);
int		check_grid_duplicates(char grid[4][4]);

static void	second_func(char grid[4][4], char *clues[4])
{
	int	pass;

	init_grid(grid);
	apply_all_lines(grid, clues);
	pass = 0;
	while (pass < 16)
	{
		fill_remaining(grid);
		pass++;
	}
	if (check_grid_duplicates(grid))
	{
		write(1, "Error\n", 6);
		return ;
	}
	print_matrix(grid);
}

int	main(int argc, char **argv)
{
	char	sides[4][4];
	char	*clues[4];
	char	grid[4][4];

	if (argc != 2)
		return (0);
	clues[0] = sides[0];
	clues[1] = sides[1];
	clues[2] = sides[2];
	clues[3] = sides[3];
	parse_clues(argv[1], sides[0], sides[1], &clues[2]);
	if (!validate_clues(sides[0], sides[1], sides[2], sides[3]))
		return (0);
	second_func(grid, clues);
	return (0);
}
