NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
INC			= -Iincludes -Ilibft

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRC_DIR		= src
OBJ_DIR		= obj

# --- eabdulla: core ---------------------------------------------------------
CORE_SRC	= core/parsing.c core/stack.c core/ops_swap.c core/ops_push.c \
			core/ops_rotate.c core/ops_rrotate.c core/disorder.c core/bench.c

# --- jaboulka: algorithms ---------------------------------------------------
ALGO_SRC	= algos/normalize.c algos/small_sort.c algos/simple.c \
			algos/medium.c algos/complex.c algos/adaptive.c

MAIN_SRC	= main.c
BONUS_SRC	= bonus/checker_bonus.c

SRCS		= $(MAIN_SRC) $(CORE_SRC) $(ALGO_SRC)
OBJS		= $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

# the checker reuses parsing / stack / operations, but not the algorithms
BONUS_SRCS	= $(CORE_SRC) $(BONUS_SRC)
BONUS_OBJS	= $(addprefix $(OBJ_DIR)/, $(BONUS_SRCS:.c=.o))

DEPS		= $(OBJS:.o=.d) $(BONUS_OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS_NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INC) -MMD -MP -c $< -o $@

# FORCE lets libft's own Makefile decide if it must rebuild;
# $(NAME) is only relinked if libft.a really changed.
$(LIBFT): FORCE
	@$(MAKE) -s -C $(LIBFT_DIR)

FORCE:

clean:
	@$(MAKE) -s -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	@$(MAKE) -s -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re FORCE

-include $(DEPS)
