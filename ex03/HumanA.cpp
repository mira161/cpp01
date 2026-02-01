/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:10:34 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/28 17:10:34 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"HumanA.hpp"
#include <iostream>

HumanA::HumanA(std::string name, Weapon& weapon): name(name), weapon(weapon){
}
void HumanA::attack(){
	std::cout<<name<<" attacks with their "<<weapon.getType()<<std::endl;
}

