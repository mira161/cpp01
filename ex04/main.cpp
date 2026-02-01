/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 20:48:38 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/29 20:48:38 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
        return 1;
    }

    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];
	if(s1.empty()){
		std::cerr << "Error: s1 cannot be an empty string." << std::endl;
		return 1;
	}
	std::ifstream input(filename.c_str());
	if (!input)
    {
        std::cerr << "Error: cannot open file " << filename << std::endl;
        return 1;
    }
	std::string outFilename = filename + ".replace";
    std::ofstream output(outFilename.c_str());
    if (!output)
    {
        std::cerr << "Error: cannot create output file " << outFilename << std::endl;
        return 1;
    }
	std::string line;
	while (std::getline(input, line))
    {
        std::string result;
        size_t pos = 0;
        size_t found;

        while ((found = line.find(s1, pos)) != std::string::npos)
        {
            result += line.substr(pos, found - pos);
            result += s2;
            pos = found + s1.length();
        }
        result += line.substr(pos);

        output << result << "\n";
    }

    input.close();
    output.close();

    std::cout << "File created: " << outFilename << std::endl;

    return 0;
}


//ifstream and ofstream both inherit from iosbase
//ifstream la t2ra files
//ofstream for tktub files
//fstream for both t2ra & tktub files