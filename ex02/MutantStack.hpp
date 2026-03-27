/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 11:18:17 by strieste          #+#    #+#             */
/*   Updated: 2026/03/27 15:05:33 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <stack>
#include <algorithm>

template <typename T>
class MutantStack: public std::stack<T>
{
	public:
		MutantStack() {};
		MutantStack(MutantStack const &copy): std::stack<T>(copy) {};
		~MutantStack() {};

		MutantStack&	operator=(MutantStack const &copy) {std::stack<T>::operator=(copy); return (*this); };

		typename std::deque<T>::iterator	begin(){
			return (this->c.begin());
		}
		typename std::deque<T>::iterator	end(){
			return (this->c.end());
		}
		typedef typename std::deque<T>::iterator iterator;
};

#endif
