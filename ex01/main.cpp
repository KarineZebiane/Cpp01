/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 13:56:23 by marvin            #+#    #+#             */
/*   Updated: 2026/06/26 13:56:23 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

int main(void)
{
	Zombie *tab;
	std::string name = "Student";
	int count = 6;

	tab = zombieHorde(count,name);
	for (int i = 0; i < count; i++)
	{
		tab[i].announce();
	}
	delete[] tab;
	return(0);
}