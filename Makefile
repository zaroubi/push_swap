CC = cc

CFLAGS = -Wall -Wextra -Werror

NAME = push_swap

SRC = main.c utils1.c utils2.c try_sort.c \
      ss_op.c small_sort1.c small_sort.c rrr.c rr.c \
      rank.c pp.c generate_bytes.c extract_args.c \
      creat_node_handle_error.c creat_node.c

OBJ = $(SRC:.c=.o)

HEADER = push_swap.h

all: $(NAME)

$(NAME): $(OBJ)
	@$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
