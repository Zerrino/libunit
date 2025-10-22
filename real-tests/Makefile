# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/03 12:08:43 by alexafer          #+#    #+#              #
#    Updated: 2025/10/19 19:28:04 by alexafer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		:= tester
CC			:= cc
CFLAGS		:= -Wall -Wextra -Werror
SRC_DIR		:= .
INC_DIR		:= includes
OBJ_DIR		:= .objs

LIBFT_DIR	:= ../framework/libft
LIBUNIT_DIR	:= ..
LIBFT		:= $(LIBFT_DIR)/libft.a
LIBUNIT		:= $(LIBUNIT_DIR)/libunit.a


SRCS		:= ./main.c \
			./ft_strlen/00_launcher.c \
			./ft_strlen/01_basic_test.c \
			./ft_strlen/02_null_test.c \
			./ft_strlen/03_hard_test.c \
			./ft_atoi/00_launcher.c \
			./ft_atoi/01_atoi_null_test.c \
			./ft_atoi/02_atoi_big_number.c \
			./ft_atoi/03_atoi_normal_number.c \
			./ft_atoi/04_atoi_big_neg_number.c \
			./ft_atoi/05_atoi_multiple_symbol.c \
			./ft_atoi/06_atoi_space_symbol.c \
			./ft_atoi/07_atoi_hard.c \
			./ft_putstr_fd/00_launcher.c \
			./ft_putstr_fd/01_basic_test.c \
			./ft_putstr_fd/02_null_test.c \
			./ft_putstr_fd/03_harder_test.c \
			./ft_strncmp/00_launcher.c \
			./ft_strncmp/01_basic_test.c \
			./ft_strncmp/02_null_test.c \
			./ft_strncmp/03_not_equal_test.c

OBJS		:= $(SRCS:%=$(OBJ_DIR)/%.o)
DEPS		:= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS) $(LIBUNIT) $(LIBFT)
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(LIBUNIT) $(LIBFT)

$(OBJ_DIR)/%.c.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

$(LIBUNIT):
	$(MAKE) -C $(LIBUNIT_DIR) all

test: all
	./$(NAME)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(LIBUNIT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(LIBUNIT_DIR) fclean
	rm -f $(NAME)
	rm -rf logs

re: fclean all

.PHONY: all clean fclean re tests
