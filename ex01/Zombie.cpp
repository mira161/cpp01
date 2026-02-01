/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 21:28:54 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/26 21:28:54 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>
Zombie::Zombie() {}
Zombie::~Zombie( void ){
	std::cout<<name<<" is destroyed "<<std::endl;
}
void Zombie::announce(void){
	std::cout<<name<<": BraiiiiiiinnnzzzZ..."<<std::endl;
}
void Zombie::setName(std::string name){
	this->name = name;
}