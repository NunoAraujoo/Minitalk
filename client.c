/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:36:29 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/18 18:39:26 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

int checkpid(pid_t pid)
{
	if (pid == 0)
		return (write(2, "Input a valid PID.\n", 19), 1);
	if (pid > PID_MAX || pid < 0)
		return (write(2, "PID overflow.\n", 14), 1);
	return (0);
}

static void	sendbit(int pid, char *letter)
{
	int	i;
	int	j;
	int	len;
	int	bit;
	
	len = 0;
	while (letter[len])
		len++;
	len++;
	i = 0;
	while (len--)
	{
		j = 7;
		while (j >= 0)
		{
			bit = (letter[i] >> j) & 1;
			if (bit == 1)
				kill(pid, SIGUSR1);
			else
				kill(pid, SIGUSR2);
			usleep(150);
			j--;
		}
		i++;
	}
}
int	main(int argc, char **argv)
{
	pid_t	pid;
	char	*message;
	
	if (argc != 3)
		write (2, "Error: Send the PID and one message.\n", 37);
	message = argv[2];
	pid = ft_atoi(argv[1]);
	if (checkpid(pid))
		return (1);
	sendbit(pid, message);
}