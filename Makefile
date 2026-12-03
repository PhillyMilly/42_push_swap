# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/12/21 16:43:19 by pschmunk          #+#    #+#              #
#    Updated: 2024/02/10 18:28:53 by pschmunk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = ./libft/libft.a
RM = rm -rf

PUSHSWAP = push_swap

PSWAP_SRC =	./sources/push_swap.c ./sources/instructions.c ./sources/utils.c ./sources/sorting_alg.c ./sources/input_handling.c

PSWAP_OBJ = $(PSWAP_SRC:.c=.o)

all: $(PUSHSWAP)

$(LIBFT):
	$(MAKE) -C ./libft
$(PUSHSWAP): $(PSWAP_OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(PSWAP_OBJ) $(LIBFT) -o push_swap

clean:
	$(MAKE) clean -C ./libft
	$(RM) $(PSWAP_OBJ)
fclean: clean
	$(MAKE) fclean -C ./libft
	$(RM) $(PUSHSWAP)
re: fclean all