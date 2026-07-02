/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 00:51:57 by marvin            #+#    #+#             */
/*   Updated: 2026/06/27 00:51:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int argc, char **argv)
{
    Harl h;

    if (argc != 2)
    {
        std::cout << "number of argument should be 2" << std::endl;
		return (-1);
    }

    else
    {
        h.complain(argv[1]);
    }
    return (0);
}
