# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/03 12:08:43 by alexafer          #+#    #+#              #
#    Updated: 2025/10/19 19:26:27 by alexafer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		:= libunit.a
CC			:= cc
CFLAGS		:= -Wall -Wextra -Werror
LIBFT_DIR	:= framework/libft
LIBFT		:= $(LIBFT_DIR)/libft.a
SRC_DIR		:= framework/srcs
INC_DIR		:= framework/includes
OBJ_DIR		:= framework/.objs
AR_CMD := ar

ifeq ($(shell uname -s),Darwin)
	AR_CMD := /usr/bin/ar
endif

SRCS		:= \
			test.c \
			utils.c \
			utils2.c \

OBJS		:= $(SRCS:.c=.o)
SRCS		:= $(addprefix $(SRC_DIR)/, $(SRCS))
OBJS		:= $(addprefix $(OBJ_DIR)/, $(OBJS))



all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(AR_CMD) -rcs $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -I./$(INC_DIR) -c $< -o $@


$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR) all


clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

mclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(SYMLINK)

re: fclean all

Mclean: mclean

.PHONY: all clean fclean mclean re Mclean

