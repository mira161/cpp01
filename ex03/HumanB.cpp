/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:10:31 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/28 17:10:31 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"HumanB.hpp"
#include <iostream>

HumanB::HumanB(std::string name): name(name), weapon(NULL){
}
void HumanB::attack(){
	if (weapon)
		std::cout<<name<<" attacks with their "<<weapon->getType()<<std::endl;
	else
		std::cout<<name<<" has no weapon to attack"<<std::endl;
}
void HumanB::setWeapon(Weapon& weapon){
	this->weapon = &weapon;
}
