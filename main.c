/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cvernazz <cvernazz@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:19:02 by cvernazz          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/12 15:33:05 by gpinero          ###   ########.fr       */
=======
/*   Updated: 2026/12/12 15:40:08 by kbadawi          ###   ########.fr       */
/*   Updated: 2026/12/12 15:26:31 by cvernazz         ###   ########.fr       */
>>>>>>> 8385a4e9646590cbf5ab5a0ac6549945faaf5ea0
/*                                                                            */
/* ************************************************************************** */
#include "string.c"
#include <unistd.h>
#include <stdio.h>

int     main(int argc, char *argv[])
{
        if (argv[1] == NULL)
        {
                write(1, "Error", 5);
                write(1 , "\n", 1);
        }

        if (argc > 2 )
        {
                write(1, "Error", 5);
                write(1 , "\n", 1);
        }

        if (argc == 2)
        {
		printf("%d", ft_check_string(argv[1]));
        }
}
