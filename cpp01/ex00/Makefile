.PHONY: all, clean, fclean, re, debug

NAME = BraiiiiiiinnnzzzZ
FLAGS = -Wall -Werror -Wextra -std=c++98 -g3
# DEBUG = -g3 -pthread
# DEBUG = -g3 -fsanitize=address

all: $(NAME)

SRC = main.cpp newZombie.cpp randomChump.cpp Zombie.cpp

OBJ = $(SRC:%.cpp=obj/%.o)

$(NAME): $(OBJ)
	c++ $^ -o $(NAME) 
#if hide -> @ before command




obj/%.o: %.cpp
	mkdir -p obj
	c++ $(FLAGS) -c $^ -o $@

clean:
	rm -fr $(OBJ) | rm -rf obj/

fclean: clean
	rm -fr $(NAME)

re: fclean all

# debug: 
# 	cc $(FLAGS) $(DEBUG) $(SRC) -o $(NAME)

FORCE:

