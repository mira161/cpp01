/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 21:16:15 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/26 21:16:15 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>
class Zombie{
	private:
		std:: string name;
	public:
		Zombie();
		void announce( void );
		~Zombie( void );
		void setName(std::string name);

};
Zombie* zombieHorde(int N, std::string name);
#endif