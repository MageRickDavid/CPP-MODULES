/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 06:42:10 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 04:22:29 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include <string>

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
class Phonebook
{
	private:
		Contact contacts_array[8];
		int		current_size;
		int		number_of_inputs;
		
	public:
		Phonebook() : current_size(0), number_of_inputs(0) {};
		void	add_contact(std::string input_contact[5]);
		void	display_contact(int index) const;
		void	display_phonebook(void) const;
		int		get_number_of_contacts(void) const;
		int		get_number_of_inputs(void) const;	
};
#endif

