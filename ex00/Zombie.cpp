/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 20:50:52 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/26 20:50:52 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Zombie.hpp"
#include <iostream>

Zombie::Zombie( std::string name ) : name(name) {}
Zombie:: ~Zombie (void){
	std::cout<<name<<" is destroyed "<<std::endl;
}
void Zombie::announce(void){
	std::cout<<name<<": BraiiiiiiinnnzzzZ..."<<std::endl;
}