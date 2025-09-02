/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aurele <aurele@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 22:03:41 by aurele            #+#    #+#             */
/*   Updated: 2025/09/03 00:12:40 by aurele           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "patate.h"

// This is what we want :P
// ➜  BSQ git:(master) ✗ ./a.out "Hello my:friends" ": "   -> (char **){"Hello",
//	"my", "friends:}

int	main(int argc, char **argv)
{
	char	*ptr;
	int		length;

	ptr = argv[1];
	if (argc != 3)
	{
		write(1, "Wrong input\n", 12);
		return (0);
	}
	else
	{
		while (*ptr)
			write(1, ptr++, 1);
	}

	write(1, "\n", 1);
	length = ft_strlen(argv[1]);
	printf("la length est de : %d\n", length);

    // length = ft_count_words(argv[1], argv[2]);
	// printf("nbr of words : %d\n", length);
	

    char *ptr_test;

    ptr_test = ft_duplicate(argv[1], 5);
    write(1, ptr_test, 10);
    return (0);
}
