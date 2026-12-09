/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rdelame <rdelame@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:34:34 by rdelame           #+#    #+#             */
/*   Updated: 2026/12/09 20:06:26 by rdelame          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
int operation(int number);

int main(int argc, char **argv)
{
	if (argc != 2)
		return (-1);
	return (printf("%d", operation(atoi(argv[1]))));
}
