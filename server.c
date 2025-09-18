/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:37:06 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/18 18:35:33 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	signalhandler(int sig)
{
	static int	i;
	static char	letter;

	letter <<= 1;
	if (sig == SIGUSR1)
		letter |= 1;
	i++;
	if (i == 8)
	{
		if (letter == '\0')
			ft_printf("\n");
		else
			ft_printf("%c", letter);
		i = 0;
		letter = 0;
	}
	
}

int	main(void)
{
	struct	sigaction sa;
	sa.sa_handler = signalhandler;
	sa.sa_flags = 0;
	sigemptyset(&sa.sa_mask);
	
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	
	ft_printf("PID = %d\n", getpid());
	while (1)
		pause();
	return (0);
}