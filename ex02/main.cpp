/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 13:30:59 by strieste          #+#    #+#             */
/*   Updated: 2026/04/10 13:02:25 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
	std::cout << "[###]	Subject	[###]\n" << std::endl;
	MutantStack<int> mstack;
	
	mstack.push(5);
	mstack.push(17);

	std::cout << "mstack top " << mstack.top() << std::endl;

	mstack.pop();

	std::cout << "mstack size " << mstack.size() << std::endl;

	std::cout << std::endl;
	std::cout << "Fill stack ... " << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	std::cout << "mstack size " << mstack.size() << std::endl;

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;

	while (it != ite) {
		std::cout << *it << std::endl;
		++it;
	}

	std::cout << "\n[###]	Try with list	[###]\n" << std::endl;

	std::list<int> myStack;
	
	myStack.push_back(5);
	myStack.push_back(17);

	std::cout << "mystack top " << myStack.back() << std::endl;

	myStack.pop_back();

	std::cout << "mystack size " << myStack.size() << std::endl;

	std::cout << std::endl;
	std::cout << "Fill stack ... " << std::endl;

	myStack.push_back(3);
	myStack.push_back(5);
	myStack.push_back(737);
	myStack.push_back(0);

	std::cout << "mystack size " << myStack.size() << std::endl;

	std::list<int>::iterator itList = myStack.begin();
	std::list<int>::iterator iteList = myStack.end();

	++itList;
	--itList;

	while (itList != iteList) {
		std::cout << *itList << std::endl;
		++itList;
	}

	std::cout << std::endl;

	MutantStack<int> mstack1;
	
	for (int i = 0; i < 20; i++)
		mstack1.push(i * 20);
	std::cout << "mstack1 top " << mstack1.top() << std::endl;
	std::cout << "mstack1 size " << mstack1.size() << std::endl;

	MutantStack<int>::iterator mstack1it = mstack1.begin();
	MutantStack<int>::iterator mstack1ite = mstack1.end();

	while (mstack1it != mstack1ite) {
		std::cout << *mstack1it << std::endl;
		++mstack1it;
	}
	std::cout << std::endl;
	std::cout << "mstack1 size " << mstack1.size() << std::endl;

	mstack1it = mstack1.begin();
	mstack1ite = mstack1.end();

	std::cout << std::endl;

	std::cout << "Iterator +/- 5 and print" << std::endl;

	mstack1it += 5;
	mstack1ite -= 5;
	while (mstack1it != mstack1ite) {
		std::cout << *mstack1it << std::endl;
		++mstack1it;
	}
	std::cout << std::endl;
	std::cout << "mstack1 size " << mstack1.size() << std::endl;

	return 0;
}