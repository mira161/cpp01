# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/29 20:46:39 by miwehbe           #+#    #+#              #
#    Updated: 2025/11/29 20:46:39 by miwehbe          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = replace
SRCS = main.cpp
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