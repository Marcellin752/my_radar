##
## EPITECH PROJECT, 2025
## wolf3d
## File description:
## Makefile
##

NAME = my_radar

CC = clang

SRCS = src/main.c src/**/*.c

LIBS_CSFML = -lcsfml-audio -lcsfml-graphics -lcsfml-system -lcsfml-window

LIBS_UTILS = -lm

CFLAGS = -I./includes/ -Wall -Wextra -Werror -g3

TEST_FLAGS = -I./includes/ ./tests/*.c -lcriterion --coverage

TEST_SRC = src/utils/my_puterror.c src/utils/free_array.c src/utils/my_str_to_word_array.c

UNIT_TESTS = unit_tests

TEMP = $(shell find . -name "*.o" -type f;\
	find . -name "*~" -type f; find . -name "*#" -type f;\
	find . -name '*.gcno' -type f; find . -name '*.gcda' -type f;\
	find . -name '*.gcov' -type f)

ifdef STYLE
CC      =       epiclang
endif

all : $(NAME)

$(NAME) : $(SRCS)

	$(CC) -o $(NAME) $(SRCS) $(CFLAGS) $(LIBS_CSFML) $(LIBS_UTILS)


unit_tests : fclean all

	$(CC) -o $(UNIT_TESTS) $(TEST_SRC) $(TEST_FLAGS)

tests_run : unit_tests

	./$(UNIT_TESTS)

clean :

	rm -f $(TEMP) $(UNIT_TESTS)

fclean : clean

	rm -f $(NAME)

re : fclean all
