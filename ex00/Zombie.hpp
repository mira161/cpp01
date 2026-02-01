/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 20:46:37 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/26 20:46:37 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>
class Zombie {
	private:
		std::string name;
	public:
		void announce( void );
		~Zombie( void );
		Zombie( std::string name );

};
Zombie* newZombie( std::string name );
void randomChump( std::string name );

#endif
//lama 23ml shi bl heap it must return pointer 