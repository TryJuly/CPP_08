/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 07:43:56 by strieste          #+#    #+#             */
/*   Updated: 2026/03/27 11:10:08 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>

Span::Span(): _N(10)
{ return ; }

Span::Span(unsigned int N): _N(N)
{ return ; }

Span::Span(Span const &copy): _N(copy._N)
{
	_container = copy._container;
	return ;
}

Span::~Span()
{
	_container.erase(_container.begin(), _container.end());
	return ;
}

Span&	Span::operator=(Span const &copy)
{
	if (this != &copy)
	{
		_N = copy._N;
		if (_container.size() != 0)
			_container.erase(_container.begin(), _container.end());
		_container = copy._container;
	}
	return (*this);
}

void	Span::addNumber(int nb)
{
	if (_container.size() >= _N)
		throw std::out_of_range("Maximum storage capacity reached!");
	_container.push_back(nb);
	return ;
}

int	Span::shortestSpan()
{
	std::sort(_container.begin(), _container.end());
	int	min = _container.back() - _container.front();
	int	size = _container.size();
	int	res = 0;

	for (int i = 0; i < (size - 1); i++)
	{
		res = _container[i + 1] - _container[i];
		if (res < min)
			min = res;
	}
	return (min);
}

int	Span::longestSpan()
{
	std::sort(_container.begin(), _container.end());
	return (_container.back() - _container.front());
}
