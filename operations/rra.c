/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-barh <ael-barh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:35:55 by moslaoui          #+#    #+#             */
/*   Updated: 2026/11/29 15:19:19 by ael-barh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rra(t_stack *a, int silent)
{
	if (!a || a->size < 2)
		return ;
	reverse_rotate_stack(a);
	a->op_count[RR_A]++;
	a->op_count[TOTAL_OP]++;

	if (!silent)
		ft_printf("rra\n");
}
