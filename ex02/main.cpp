/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 13:30:59 by strieste          #+#    #+#             */
/*   Updated: 2026/03/27 15:42:49 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
	MutantStack<int> mstack;
	
	mstack.push(5);
	mstack.push(17);

	std::cout << mstack.top() << std::endl;

	mstack.pop();

	std::cout << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;

	std::cout << "Try" << std::endl;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::cout << "\nTry with list\n" << std::endl;
	// std::stack<int> s(mstack);

	std::list<int> myStack;
	
	myStack.push_back(5);
	myStack.push_back(17);

	std::cout << myStack.back() << std::endl;

	myStack.pop_back();

	std::cout << myStack.size() << std::endl;

	myStack.push_back(3);
	myStack.push_back(5);
	myStack.push_back(737);
	myStack.push_back(0);

	std::list<int>::iterator itList = myStack.begin();
	std::list<int>::iterator iteList = myStack.end();

	++itList;
	--itList;

	std::cout << "Try" << std::endl;
	while (itList != iteList)
	{
		std::cout << *itList << std::endl;
		++itList;
	}

	// std::stack<int> s(myStack);

	return 0;
}