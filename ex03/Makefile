# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/28 18:26:25 by miwehbe           #+#    #+#              #
#    Updated: 2025/11/28 18:26:25 by miwehbe          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = violence
SRCS = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
OBJS= $(SRCS:.cpp=.o)
all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean :
	rm -f $(OBJS)
fclean :clean
	rm -f $(NAME)
re :fclean all
.PHONY: all clean fclean re