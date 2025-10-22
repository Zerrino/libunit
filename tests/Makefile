# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alexafer <alexafer@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/03 12:08:43 by alexafer          #+#    #+#              #
#    Updated: 2025/10/19 19:29:51 by alexafer         ###   ########.fr        #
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

#SRCS		:= $(shell find $(SRC_DIR) -type f -name '*.c')

SRCS		:=	./main.c \
				./launch_tests/00_launcher.c \
				./launch_tests/01_launch_test_crash.c \
				./run_test/00_launcher.c \
				./run_test/01_run_test_crash.c \
				./load_test/01_load_test_crash.c \
				./load_test/00_launcher.c \
				./error/00_launcher.c \
				./error/02_error_bus.c \
				./error/01_error_segv.c \
				./error/03_error_abrt.c \
				./error/04_error_fpe.c \
				./error/05_error_pipe.c \
				./error/06_error_ill.c \
				./error/07_time_out.c \
				./error/08_stdout_diff.c \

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
