NAME = getnextline.a

SRC = get_next_line_utils.c get_next_line.c

OBJ = $(SRC:.c=.o)

CC = cc -Wall -Wextra -Werror -D BUFFER_SIZE=42

RM = rm -f

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c get_next_line.h
	$(CC) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) getnextline.a

test: $(NAME)
	$(CC) main.c $(NAME) -o test_get_next_line
	./test_get_next_line sample.txt

tclean: fclean
	$(RM) test_get_next_line

mainonly: 
	$(CC) main.c -o main
	./main sample.txt

mainclean:
	$(RM) main

re: fclean all
