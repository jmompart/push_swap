# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/27 11:08:46 by vamaro-v          #+#    #+#              #
#    Updated: 2026/02/27 11:09:37 by vamaro-v         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap 

CFLAGS = -Wall -Werror -Wextra

SRC = main.c algorithms.c bench.c disorder.c ft_split.c \
	linked_list.c linked_lists_utils.c linked_lists_utils2.c \
	push.c reverse_rotate.c rotate.c string_checker.c swap.c

OFILES = $(SRC:.c=.o)

#-- Libraries

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

FPRINTF_DIR = ft_fprintf
FPRINTF = $(FPRINTF_DIR)/libftfprintf.a

PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -I$(LIBFT_DIR) -I$(PRINTF_DIR) -I$(FPRINTF_DIR)

#-- Rule
all: $(NAME)

$(NAME): $(OFILES) $(PRINTF) $(LIBFT) $(FPRINTF)
	cc $(CFLAGS) $(OFILES) $(FPRINTF) $(PRINTF) $(LIBFT) -o $(NAME)

%.o: %.cc
	cc $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	@$(MAKE) -C $(PRINTF_DIR)

$(FPRINTF):
	@$(MAKE) -C $(FPRINTF_DIR)

clean:
	@rm -f $(OFILES)
	@$(MAKE) -C $(LIBFT_DIR) clean
	@$(MAKE) -C $(PRINTF_DIR) clean
	@$(MAKE) -C $(FPRINTF_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean
	@$(MAKE) -C $(PRINTF_DIR) fclean
	@$(MAKE) -C $(FPRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
