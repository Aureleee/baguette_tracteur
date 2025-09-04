/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aurele <aurele@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 22:35:34 by aurele            #+#    #+#             */
/*   Updated: 2025/09/03 14:53:50 by aurele           ###   ########.fr       */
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

char	**ft_malloc_words_array(int number_of_words)
{
	char	**ptr;

	ptr = (char **)malloc(sizeof(char) * (number_of_words + 1));
	return (ptr);
}

char **ft_split(char *string, char *sep)
{
    int index;
    int number_of_words;
    int index_array;
    char **array;
    int flag;

    index_array = 0;
    number_of_words = ft_count_words(string, sep);
    array = ft_malloc_words_array(number_of_words);
    if (array == NULL)
        return (NULL);
    array[number_of_words] = NULL;
    while(array[index_array])
    {
        while(ft_check_sep(string, sep))
            string++;
        index = 0;
        while (!ft_check_sep(string, sep))
            index++;
        array[index_array++] = ft_duplicate(string, index);
        string+=index;
    }
    return (array);
}


