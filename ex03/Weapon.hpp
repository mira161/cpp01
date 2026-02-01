/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 18:26:04 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/28 18:26:04 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP
#include <string>

class Weapon
{
	private :
		std::string type;
	public :
		void setType(std:: string type);
		const std:: string& getType() const;//return reference type string& they ask for it
		Weapon(std:: string type);
		~Weapon();
};
#endif