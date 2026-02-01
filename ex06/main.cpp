/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 21:10:16 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/29 21:10:16 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " <level>" << std::endl;
        return 1;
    }
    
    std::string level = argv[1];
    Harl harl;
    int levelNum = -1;
    
    if (level == "DEBUG")
        levelNum = 0;
    else if (level == "INFO")
        levelNum = 1;
    else if (level == "WARNING")
        levelNum = 2;
    else if (level == "ERROR")
        levelNum = 3;
    
    switch (levelNum)
	{
        case 0:
            harl.complain("DEBUG");
            // fall through
        case 1:
            harl.complain("INFO");
            // fall through
        case 2:
            harl.complain("WARNING");
            // fall through
        case 3:
            harl.complain("ERROR");
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
    
    return 0;
}