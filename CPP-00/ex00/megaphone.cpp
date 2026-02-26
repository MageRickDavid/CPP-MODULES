/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 09:28:59 by rortiz            #+#    #+#             */
/*   Updated: 2026/02/26 10:06:31 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

void	toUpper(char *str)
{
	char	*copy_str;
	
	copy_str = str;
	while (*copy_str)
	{
		if (*copy_str >= 'a' && *copy_str <= 'z')
			*copy_str -= 32;
		copy_str++; 
	}
}

int	main(int arg, char **argv)
{
	if (arg == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE NOISE *" << std::endl;
		return (0);
	}
	toUpper(argv[1]);
	std:: cout << argv[1] << std::endl;
	return (0);	
}