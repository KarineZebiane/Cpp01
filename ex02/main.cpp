/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 21:24:07 by marvin            #+#    #+#             */
/*   Updated: 2026/06/26 21:24:07 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void)
{
	std::string		string;
	std::string*	stringPTR = &string;
	std::string&	stringREF = string;
 
	string = "HI THIS IS BRAIN";
	std::cout	<< "The memory address of the string variable: " << &string << std::endl
				<< "The memory address held by stringPTR: " << &stringPTR << std::endl
				<< "The memory address held by stringREF: " << &stringREF << std::endl;

	std::cout << std::endl;

	std::cout	<< "The value of the string variable: " << string << std::endl
				<< "The value pointed to by stringPTR: " << *stringPTR << std::endl
				<< "The value pointed to by stringREF: " << stringREF << std::endl;
	return (0);
}
