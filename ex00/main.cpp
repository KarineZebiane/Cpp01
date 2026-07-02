/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 15:35:43 by marvin            #+#    #+#             */
/*   Updated: 2026/06/25 15:35:43 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(std::string name);
void randomChump(std::string name);

int main (void)
{
	std::string name = "Koko";
	std::string name1 = "Koko1";
	Zombie *z= newZombie(name1);
	z->announce();
	delete z;
	randomChump(name);
	return (0);
}
