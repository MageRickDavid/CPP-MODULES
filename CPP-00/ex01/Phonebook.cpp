/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 07:30:05 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 04:35:07 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "Phonebook.hpp"
#include <iostream>

void	print_name(std::string str)
{
	unsigned int	i;
	
	i = 0;
	if (str.length() > 10)
	{
		std::cout << str.substr(0, 9);
		std::cout << ".";       
	}
	else
	{
		while (i < 10 - str.length())
		{
			std::cout << " ";
			i++;
		}
		std::cout << str;
	}
}

int		Phonebook::get_number_of_contacts(void) const
{
	return (this -> current_size);    
}

int		Phonebook::get_number_of_inputs(void) const
{
	return (this -> number_of_inputs);	
}

/**
 * @brief Adds a contact to a Phonebook instance.
 * @param {std::string} input_contact[5]: An array of strings with space for 5
 * strings. The order is: first_name, last_name, nick_name, secret, phone_number.
 * @return {void} 
 */
void	Phonebook::add_contact(std::string input_contact[5])
{
	int		current_number;
	int		inputs;
	Contact	current_contact;

	inputs = Phonebook::get_number_of_inputs();
	current_number = inputs % 8;
	current_contact.set_firstname(input_contact[0]);
	current_contact.set_lastname(input_contact[1]);
	current_contact.set_nickname(input_contact[2]);
	current_contact.set_secret(input_contact[3]);
	current_contact.set_number(input_contact[4]);
	this -> contacts_array[current_number] = current_contact;
	if (inputs < 8)
	{
		this -> current_size += 1;
	}
	this -> number_of_inputs += 1;
}

void	Phonebook::display_contact(int index) const
{
	std::cout << "+------------------------------------------------+" << std::endl;
	std::cout << "|    Contact information for  specified index    |" << std::endl;
	std::cout << "+------------------------------------------------+" << std::endl;
	if (this -> current_size > index)
    {
		std::cout <<"First Name: "<< this -> contacts_array[index].get_firstname() << std::endl;
		std::cout <<"Last Name: "<< this -> contacts_array[index].get_lastname() << std::endl;
		std::cout <<"Nickname: "<< this -> contacts_array[index].get_nickname() << std::endl;
		std::cout <<"Number: "<< this -> contacts_array[index].get_number() << std::endl;
		std::cout <<"Darkest Secret: "<< this -> contacts_array[index].get_secret() << std::endl;
    }
}

/**
 * @brief Adds a displays the contacts inside an instance from a phonebook.
 * @param {void}
 * @return {void} 
 */
void	Phonebook::display_phonebook(void) const
{
	int	i;

	i = 0;
	std::cout << "+----------+----------+----------+----------+----------+" << std::endl;
	std::cout << "+First-name+Last--name+-Nickname-+--Number--+Darksecret+" << std::endl;
	std::cout << "+----------+----------+----------+----------+----------+" << std::endl;
	while (i < this->current_size)
	{
		print_name(this -> contacts_array[i].get_firstname());
		std::cout << "|";
		print_name(this -> contacts_array[i].get_lastname());
		std::cout << "|";
		print_name(this -> contacts_array[i].get_nickname());
		std::cout << "|";
		print_name(this -> contacts_array[i].get_number());
		std::cout << "|";
		print_name(this -> contacts_array[i].get_secret());
		std::cout << "|";
		std::cout << i;
		std::cout << "|" << std::endl;
		i++;
	}
	std::cout << "+----------+----------+----------+----------+----------+" << std::endl;
}