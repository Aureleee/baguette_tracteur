/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   patate.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aurele <aurele@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 22:38:02 by aurele            #+#    #+#             */
/*   Updated: 2025/09/03 00:05:34 by aurele           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PATATE_H
# define PATATE_H

// include write()
#include <unistd.h>

// include printf(..)
#include <stdio.h>

//for malloc.  -> free(), malloc() 
#include <stdlib.h>


char	*ft_duplicate(char *string, int end);
int ft_strlen(char *str);
int	ft_check_sep(char c, char *str);
int	ft_count_words(char *string, char *sep);

#endif 