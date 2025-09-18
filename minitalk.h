/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:43:44 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/18 18:36:13 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# define PID_MAX 4194304

# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <signal.h>
# include "printf/ft_printf.h"

int	ft_atoi(const char *nptr);

#endif