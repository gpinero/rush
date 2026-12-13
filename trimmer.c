/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   trimmer.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbadawi <kbadawi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 19:52:22 by kbadawi           #+#    #+#             */
/*   Updated: 2026/12/12 21:07:12 by kbadawi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>

void	trim(char *untrimmed)
{
	int	i;
	int	k;

	k = 0;
	i = 0;
	while (untrimmed[i] != ':')
	{
		i++;
	}
	i++;
	while (untrimmed[i] < 33 || untrimmed[i] > 127 )
		i++;
	while (untrimmed[k])
		k++;
	while (untrimmed[k - 1] < 33 || untrimmed[k - 1] > 127)
		k--;
	while (i < k)
	{	
		write(1, &untrimmed[i], 1);
		i++;
	}
}




int main(void)
{
	char ar[] = "20 	:                                                              	 hey          everybody !$i	    	  ";
//printf("%s", trim(ar));
trim(ar);
}
