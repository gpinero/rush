/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   betteratoi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbadawi <kbadawi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:39:59 by kbadawi           #+#    #+#             */
/*   Updated: 2026/12/12 19:28:39 by kbadawi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>

int	betteratoi(char *c)
{
	int	i;
	int	res;
	int	sign;

	i = 0;
	sign = 1;
	res = 0;
	if (c[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (c[i] == '+')
		i++;
	while (c[i] > '0' && c[i] < '9')
	{
		res = res * 10 + c[i] - '0';
		i++;
	}
	return (sign * res);
}

int	main(void)
{
	int			at;
	int			bati;
	char		a[];

	a[] = "0";
	at = atoi(a);
	bat = betteratoi(a);
	printf("%d\n", at);
	printf("%d\n", bat);
}
