# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/24 02:09:25 by dasamuel          #+#    #+#              #
#    Updated: 2026/04/18 14:32:45 by dasamuel         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	push_swap
BONUS		=	checker

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror -I . -MMD -MP
BCFLAGS		=	-Wall -Wextra -Werror -I . -MMD -MP
RM			=	rm -rf

OBJS_DIR	=	build/

SRCS		=	main.c						\
				srcs/parse.c				\
				srcs/parse_int.c			\
				srcs/error.c				\
				srcs/handle_node.c			\
				srcs/index_list.c			\
				srcs/swap.c					\
				srcs/push.c					\
				srcs/rotate.c				\
				srcs/reverse_rotate.c		\
				srcs/small_sort.c			\
				srcs/chunk_sort.c			\
				srcs/retrieve.c				\
				srcs/retrieve_cost.c		\
				srcs/retrieve_utils.c

BSRCS		=	bonus/checker_bonus.c		\
				bonus/parse_bonus.c			\
				bonus/parse_int_bonus.c		\
				bonus/list_bonus.c			\
				bonus/ops_swap_bonus.c		\
				bonus/ops_rotate_bonus.c	\
				bonus/ops_rrotate_bonus.c	\
				bonus/ops_push_bonus.c		\
				bonus/dispatch_bonus.c		\
				bonus/read_line_bonus.c

OBJS		=	$(addprefix $(OBJS_DIR), $(SRCS:.c=.o))
BOBJS		=	$(addprefix $(OBJS_DIR), $(BSRCS:.c=.o))

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(BONUS): $(BOBJS)
	$(CC) $(BCFLAGS) $(BOBJS) -o $(BONUS)

$(OBJS_DIR)bonus/%.o: bonus/%.c
	mkdir -p $(dir $@)
	$(CC) $(BCFLAGS) -c $< -o $@

$(OBJS_DIR)%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

-include $(OBJS:.o=.d)
-include $(BOBJS:.o=.d)

clean:
	$(RM) $(OBJS_DIR)

fclean: clean
	$(RM) $(NAME) $(BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
