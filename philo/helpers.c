/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: valeriia <valeriia@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 18:47:09 by valeriia          #+#    #+#             */
/*   Updated: 2025/05/07 12:50:05 by valeriia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	ft_print_info_message(void)
{
	printf(YELLOW"The program ./philo must take following arguments:\n"
		"number_of_philosophers\n"
		"time_to_die\n"
		"time_to_eat\n"
		"time_to_sleep\n"
		"[number_of_times_each_philosopher_must_eat]\n\n"RESET);
}
