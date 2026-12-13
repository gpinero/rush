/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbadawi <kbadawi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:27:43 by kbadawi           #+#    #+#             */
/*   Updated: 2026/12/12 21:51:20 by kbadawi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "betteratoi.h"

int	divisor(char *s)
{
	int	result;

	result = betteratoi(s);


}
int	size(char *s)
{
	int	size;

	while(s[size])
	{
	size++;
	}
	return (size);
}

int	split(char *in)
{
	int	i;
	int	input;
	int	sst;
	int	tts;

	i = 0;
	tts = 1;
	sst = 1;
	input = size(in);
	while (input > 0 )
	{
	sst = input - tts;
		sst--;
		tts++;


	}

}
