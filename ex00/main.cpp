/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 10:22:58 by strieste          #+#    #+#             */
/*   Updated: 2026/03/26 15:20:35 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <list>
#include <iostream>

int	main(void)
{
	try
	{
		std::cout << "###	Search for “11” in the container and replace that value before running the search again	###\n" << std::endl;
		std::vector<int>	intVec;
		int	find = 11;

		intVec.push_back(11);
		intVec.push_back(12);
		intVec.push_back(13);
		intVec.push_back(14);

		int &res = easyFind(intVec, find);
		std:: cout << res << std::endl;
		std::cout << "Change value item find" << std::endl;
		res = 0;
		res = easyFind(intVec, find);
		std::cout << res << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << std::endl;

	try
	{
		std::cout << "###	Search an empty container	###\n" << std::endl;
		std::vector<int>	intVec;
		int	find = 11;

		int &res = easyFind(intVec, find);
		std:: cout << res << std::endl;
		std::cout << "Change value item find" << std::endl;
		res = 0;
		res = easyFind(intVec, find);
		std::cout << res << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << std::endl;

	try
	{
		std::cout << "###	Search for “L” three times and change the value	###\n" << std::endl;
		std::list<char>	charVec;
		int	find = 'L';

		charVec.push_back('H');
		charVec.push_back('E');
		charVec.push_back('L');
		charVec.push_back('L');
		charVec.push_back('O');

		char	&res = easyFind(charVec, find);
		std::cout << "1: " << res << std::endl;
		std::cout << "Change value item find" << std::endl;
		res = 'O';
		char	&res1 = easyFind(charVec, find);
		std::cout << "2: " << res1 << std::endl;
		std::cout << "Change value item find" << std::endl;
		res1 = 'O';
		char	&res2 = easyFind(charVec, find);
		std::cout << "3: " << res2 << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	
}