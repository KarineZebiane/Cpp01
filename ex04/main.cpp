/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 23:56:51 by marvin            #+#    #+#             */
/*   Updated: 2026/06/26 23:56:51 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"

int main(int argc, char **argv)
{
	std::ofstream	wfile;
	std::ifstream	rfile;
	std::string		line;
	std::string		content;
	std::string		mcontent;
	std::string		ofn;

	if (argc != 4)
	{
		std::cout << "Number of argument should be 3" << std::endl;
		return (-1);
	}
	else
	{
		rfile.open(argv[1]);
		if (!rfile.is_open())
    		{
    		    std::cout << "Failed to open file: " << argv[1] << " enter an valid file" << std::endl;
    		    return (-1);
    		}
		 if (rfile.is_open())
 		 {
 		   	while (std::getline (rfile,line))
 		   	{
 		   	  content += line + "\n"; 
 		   	}
 		   	rfile.close();
 		 }
		 mcontent = replace_occurences(content, argv[2],argv[3]);
		 ofn = (std::string)argv[1] + ".replace";
		 wfile.open(ofn.c_str());
		 wfile << mcontent ;
		 wfile.close();
	}
}
