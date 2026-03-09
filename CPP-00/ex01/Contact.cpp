/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 02:20:49 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 03:51:50 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

const std::string&	Contact::get_firstname(void) const
{
	return (this -> firstname);
}

const std::string&	Contact::get_lastname(void) const
{
	return (this -> lastname);
}

const std::string&	Contact::get_nickname(void) const
{
	return (this -> nickname);
}

const std::string&	Contact::get_secret(void) const
{
	return (this -> secret);
}

const std::string&	Contact::get_number(void) const
{
	return (this -> number);
}

void	Contact::set_firstname(std::string firstname)
{
	this -> firstname = firstname;
}

void	Contact::set_lastname(std::string lastname)
{
	this -> lastname = lastname;
}

void	Contact::set_nickname(std::string nickname)
{
	this -> nickname = nickname;
}

void	Contact::set_secret(std::string secret)
{
	this -> secret = secret;
}

void	Contact::set_number(std::string number)
{
	this -> number = number;
}