/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rdelame <rdelame@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:42:32 by rdelame           #+#    #+#             */
/*   Updated: 2026/12/10 22:57:00 by rdelame          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <unistd.h>
#include <stdlib.h>

void ft_memory(char *argv)
{
	char *str;
	int i;

	str = malloc(1 * (strlen(argv) + 1));
	i = 0;
	while (argv[i])
	{
		str[i] = argv[i];
		write(1, &str[i], 1);
		i++;
	}
	// write(1, &str[i], 1);
	// str[i] = '\0';
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	// write(1, &str[40], 1);
	free(str);
}
