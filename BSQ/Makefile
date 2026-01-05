# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kgeromel <kgeromel@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/13 14:42:26 by yoantoin          #+#    #+#              #
#    Updated: 2025/12/17 13:17:45 by kgeromel         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Target binary
NAME = bsq

# Source files
SRCS = main.c \
       bsq.c \
	   algo.c \
       display.c \
	   helper_functions.c \
	   parse_map.c

# Object files
OBJS = $(SRCS:.c=.o)

# Default target
all: $(NAME)

# Compile the binary
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

# Compile object files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean object files
clean:
	rm -f $(OBJS)

# Clean all binaries and object files
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all

