/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calculate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bayseven <bayseven@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:14:21 by bayseven          #+#    #+#             */
/*   Updated: 2026/04/04 19:26:37 by bayseven         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

double	disorder_calculate(int *stack_a, int size_a)
{
    int i;
    int j;
    int disorder;
    double total_disorder;

    if (size_a <= 1)
        return (0.0);
    disorder = 0;

    i = 0;
    while (i < size_a )
    {
         j = i + 1;
        while (j < size_a)
        {       
             if (stack_a[i] > stack_a[j])
                disorder++;
            j++;            
       }
        i++;
    }
    total_disorder = (double)disorder / ((double)size_a * (double)(size_a - 1) / 2);
    return (total_disorder);
}