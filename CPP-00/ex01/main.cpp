/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 04:41:18 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 03:36:02 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "Phonebook.hpp"
#include <iostream>
#include <stdlib.h>
#include "helper.hpp"

int	main(void)
{
	std::string	data[5];
	std::string input;
	Phonebook	phonebook;
	Phonebook	*phonebook_address;
	
	phonebook_address = &phonebook;
	while (true)
	{
		std::cout << "What would you like to do?" << std::endl;
		std::getline(std::cin, input);
		switch (option_hash(input))
		{
			case ADD:
				add_option(phonebook_address, data);
				break;
			case SEARCH:
				search_option(phonebook_address);
				break;
			case EXIT:
				exit(EXIT_SUCCESS);
				break;		
			default:
				std::cout << "Invalid command" << std::endl;
				break;
		}	
	}
	return (0);
}