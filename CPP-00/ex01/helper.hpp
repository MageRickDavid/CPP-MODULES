/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rortiz <rortiz@student.42madrid.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 03:22:14 by rortiz            #+#    #+#             */
/*   Updated: 2026/03/10 03:25:55 by rortiz           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HELPER_H
# define HELPER_H

int		ft_isdigit(int c);
int		is_valid_number(char *str);
int		option_hash(std::string input);
void	add_option(Phonebook *phonebook, std::string data[5]);
void	search_option(Phonebook *phonebook);
enum options 
{
  ADD,
  SEARCH,
  EXIT,
  DEFAULT,
};

#endif