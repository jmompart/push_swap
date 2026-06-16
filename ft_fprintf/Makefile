# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/08 18:53:20 by vamaro-v          #+#    #+#              #
#    Updated: 2026/01/08 18:56:06 by vamaro-v         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftfprintf.a

CFLAGS = -Wall -Wextra -Werror -gdwarf-4

CFILES = ft_fprintf.c ft_fprint_string.c ft_fprint_unsigned.c ft_putnbr_fprintf.c ft_hex.c

OFILES = $(CFILES:.c=.o)

all : $(NAME)

$(NAME) : $(OFILES)
	ar rcs $(NAME) $(OFILES)

%.o : %.c Makefile ft_fprintf.h
	cc $(CFLAGS) -I . -c $< -o $@

clean:
	@rm -f $(OFILES)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
