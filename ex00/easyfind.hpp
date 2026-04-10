/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 15:01:57 by strieste          #+#    #+#             */
/*   Updated: 2026/04/10 11:24:11 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm>
# include <stdexcept>

template <typename T>
typename T::value_type&	easyFind(T& type, int nb)
{
	typename T::iterator findIt = std::find(type.begin(), type.end(), nb);
	if (findIt == type.end())
		throw std::out_of_range("Error: Argument not found!");
	return (*findIt);
}

#endif
