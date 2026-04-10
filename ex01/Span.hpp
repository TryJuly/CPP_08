/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 17:20:37 by strieste          #+#    #+#             */
/*   Updated: 2026/04/10 11:36:24 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HAPP
# define SPAN_HAPP

# include <vector>
# include <stdexcept>
# include <algorithm>

class Span
{
	public:
		Span();
		Span(unsigned int N);
		Span(Span const &copy);
		~Span();

		Span&	operator=(Span const &copy);
		void	addNumber(int nb);
		int	shortestSpan();
		int	longestSpan();

		template <typename Iterator>
		void	addRange(Iterator begin, Iterator end);

	private:
		unsigned int	_N;
		std::vector<int>	_container;
};

template <typename Iterator>
void	Span::addRange(Iterator begin, Iterator end)
{
	size_t size = static_cast<size_t>(std::distance(begin, end));
	if ((size + _container.size()) > _N)
		throw std::out_of_range("Error: Maximum storage capacity reached!");
	_container.insert(_container.end(), begin, end);
	return ;
}

#endif
