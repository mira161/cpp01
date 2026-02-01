/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 21:34:08 by miwehbe           #+#    #+#             */
/*   Updated: 2025/11/26 21:34:08 by miwehbe          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
int main( void ) {
	int N=6;
	Zombie* horde= zombieHorde(N, "horde");
	for(int i=0; i<N; i++){	
		horde[i].announce();
	}
	delete[] horde;
	return 0;
}