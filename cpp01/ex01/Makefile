.PHONY: all, clean, fclean, re, debug

NAME = moarBrainz
FLAGS = -Wall -Werror -Wextra
# DEBUG = -g3 -pthread
# DEBUG = -g3 -fsanitize=address

all: $(NAME)

SRC = main.cpp Zombie.cpp zombieHorde.cpp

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

