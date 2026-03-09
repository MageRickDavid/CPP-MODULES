/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 03:07:10 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 04:39:36 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"
#include <string.h>
#include <iostream>
#include "helper.hpp"



int	option_hash(std::string input)
{
	if (input == "ADD")
		return (ADD);
	if (input == "SEARCH")
		return (SEARCH);
	if (input == "EXIT")
		return (EXIT);
	return (DEFAULT);
}
int ft_isdigit(int c)
{
	int	output;

	output = 0;
	if (c >= '0' && c <= '9')
		output = 1;
	return (output);
}

int	is_valid_number(const char *str)
{
	const char	*ptr;

	ptr = str;
	if (!(*ptr))
		return (0);
	while (*ptr)
	{
		if (!ft_isdigit(*ptr))
			return (0);
		ptr++;
	}
	return (1);
}

void	add_option(Phonebook *phonebook, std::string data[5])
{
	std::cout << "Input first name: ";
	std::getline(std::cin, data[0]);
	std::cout << "Input last name: ";
	std::getline(std::cin, data[1]);
	std::cout << "Input nickname: ";
	std::getline(std::cin, data[2]);
	std::cout << "Input secret: ";
	std::getline(std::cin, data[3]);
	do 
	{
		std::cout << "Input number: ";
		std::getline(std::cin, data[4]);
	}
	while (!is_valid_number(data[4].c_str()));
	phonebook->add_contact(data);
}

void	search_option(Phonebook *phonebook)
{
	int		size;
	int		input;
	
	size = phonebook->get_number_of_contacts();
	phonebook->display_phonebook();
	do
	{
		std::cout << "Select an index less than " << size;
		std::cout << ": ";
		std::cin >> input;
		std::cout << std::endl;
	}
	while (size < input);
	phonebook->display_contact(input);
}