/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:59:49 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/05/07 15:14:41 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

void	read_file(char *av)
{
	int		op;
	char	*buffer;

	op = open(av, O_RDONLY);
	if (op == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return ;
	}
	buffer = get_next_line(op);
	while (buffer)
	{
		printf("%s", buffer);
		free(buffer);
		buffer = get_next_line(op);
	}
	close(op);
}

int	main(int ac, char **av)
{
	if (ac == 1)
		write(2, "File name missing.\n", 19);
	else if (ac > 2)
		write(2, "Too many arguments.\n", 20);
	else
		read_file(av[1]);
	return (0);
}
