/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:10:46 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/28 17:10:46 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
Weapon::Weapon(std:: string type){
	this->type = type;
}

Weapon::~Weapon(){}

void Weapon::setType(std::string type){
	this->type = type;
}

const std::string& Weapon:: getType() const{
	return type;
}