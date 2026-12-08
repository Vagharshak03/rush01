/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_clues.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vagaveti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 22:47:38 by vagaveti          #+#    #+#             */
/*   Updated: 2026/12/06 22:47:43 by vagaveti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	parse_clues(char *arg, char *up, char *down, char *left_right[2])
{
	int	a;

	a = 0;
	while (a <= 3)
	{
		up[a] = arg[a * 2];
		down[a] = arg[(a * 2) + 8];
		left_right[0][a] = arg[(a * 2) + 16];
		left_right[1][a] = arg[(a * 2) + 24];
		a++;
	}
}
