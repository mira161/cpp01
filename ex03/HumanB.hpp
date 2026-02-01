/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:10:40 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/28 17:10:40 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"
#include <string>

class HumanB
{
    private:
        std::string name;
        Weapon *weapon;
    
    public:
        HumanB(std::string name);
        void attack();
		void setWeapon(Weapon& weapon);
};

#endif
//hon ana b3tet * lan fi b ma ykun endu weapon yaane null fa l pointer by2bl null bas reference ma by2bl
// can be exist without weapon get it later(poin can be null && assign it later)