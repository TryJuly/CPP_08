/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 09:17:57 by strieste          #+#    #+#             */
/*   Updated: 2026/04/10 11:37:41 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <list>
#include <cstdlib>
#include <ctime>

int main()
{
	
	try {
		std::cout << "###	Try adding more space than the maximum limit	###\n" << std::endl;
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		sp.addNumber(11);
	}
	catch (std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "###	Subject	###\n" << std::endl;

	Span sp = Span(6);
	Span spCopy(7);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	
	spCopy = sp;
	spCopy.addNumber(200);

	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	std::cout << std::endl;
	std::cout << "###	Try to fill with 10 000 int	###\n" << std::endl;

	Span	max(10000);
	std::srand(std::time(0));
	for (int i = 0; i < 10000; i++)
		max.addNumber(rand() % 10000);

	std::cout << max.shortestSpan() << std::endl;
	std::cout << max.longestSpan() << std::endl;

	std::cout << std::endl;
	std::cout << "###	Try to fill with range function	###\n" << std::endl;
	
	std::list<int>	list;
	for (int i = 0; i < 105; i++)
		list.push_back(rand() % 500);

	Span	limit(200);

	limit.addRange(list.begin(), list.end());

	std::cout << limit.shortestSpan() << std::endl;
	std::cout << limit.longestSpan() << std::endl;

	std::cout << std::endl;
	std::cout << "###	Try to fill over the limit with range function	###\n" << std::endl;

	try {
		limit.addRange(list.begin(), list.end());
		std::cout << limit.shortestSpan() << std::endl;
		std::cout << limit.longestSpan() << std::endl;
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}

	std::cout << std::endl;
	std::cout << "###	Try function 1 number stored	###\n" << std::endl;

	Span	newSpan(1);

	newSpan.addNumber(10);
	try {
		newSpan.shortestSpan();
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}

	std::cout << std::endl;
	std::cout << "###	Try function No number	###\n" << std::endl;

	Span	newSpan1(0);
	
	try {
		newSpan1.shortestSpan();
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	
	return 0;
}