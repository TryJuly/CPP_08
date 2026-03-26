/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 15:01:57 by strieste          #+#    #+#             */
/*   Updated: 2026/03/26 14:14:35 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm>

template <typename T>
typename T::value_type&	easyFind(T& type, int nb)
{
	typename T::iterator findIt = std::find(type.begin(), type.end(), nb);
	if (findIt == type.end())
		throw std::out_of_range("Argument not found!");
	return (*findIt);
}

#endif
