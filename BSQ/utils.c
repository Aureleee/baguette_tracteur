/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aurele <aurele@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 22:35:34 by aurele            #+#    #+#             */
/*   Updated: 2025/09/03 00:12:30 by aurele           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "patate.h"

int	ft_strlen(char *str)
{
	char	*ptr;
	int		index;

	ptr = str;
	index = 0;
	while (*(ptr++))
		index++;
	return (index);
}

// ptr = (str) = { ':', ' ', '\0'} = ": "

int	ft_check_sep(char c, char *str)
{
	int		flag;
	char	*ptr;

	ptr = str;
	flag = 0;
	while (*ptr && !flag)
	{
		if (*ptr++ == c)
			flag = 1;
	}
	return (flag);
}

int	ft_count_words(char *string, char *sep)
{
	int		number;
	char	*ptr;
	int		flag;

	flag = 1;
	number = 0;
	while (*string)
	{
		if (!ft_check_sep(*string, sep) && flag)
			number++;
		flag = ft_check_sep(*string, sep);
		string++;
	}
	return (number);
}

char	*ft_duplicate(char *string, int end)
{
	int		index;
	char	*word;

	index = 0;
	word = (char *)malloc(sizeof(char) * (end + 1));
	while (index < end)
		{
            word[index] = string[index];
            index++;
        }
	word[index] = 1;
	return (word);
}

