/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rdelame <rdelame@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:34:34 by rdelame           #+#    #+#             */
/*   Updated: 2026/12/10 00:29:30 by rdelame          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_toupper(int c);

int main(int argc, char **argv)
{
	if (argc != 2)
		return (-1);
	return (printf("%d", ft_toupper(argv[1][0])));
}
