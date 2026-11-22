.PHONY: all, clean, fclean, re, debug

NAME = notReplace
FLAGS = -Wall -Werror -Wextra -std=c++98 -g3

all: $(NAME)

SRC = main.cpp

OBJ = $(SRC:%.cpp=obj/%.o)

$(NAME): $(OBJ)
	c++ $(FLAGS) $^ -o $(NAME) 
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

