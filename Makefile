# Nome do executavel
NAME = push_swap

# Compilador e flags, INCLUINDO OS DIRETORIOS
CC = cc
CFLAGS = -Wall -Wextra -Werror -I $(INCLUDES_DIR)
INCLUDES_DIR = includes
SRCS_DIR = src
OBJS_DIR = objs

# definindo os arquivos dentro de cada diretorio
DIRS = $(OBJS_DIR) $(OBJS_DIR)/libft $(OBJS_DIR)/operations $(OBJS_DIR)/parsing $(OBJS_DIR)/algorithms $(OBJS_DIR)/utils

# Arquivos fontes para compilar --- 	ATENCAO - APAGAR O TESTE DEPOIS
SRCS_MAIN = 	$(SRCS_DIR)/main.c
SRCS_ALG 	=		$(SRCS_DIR)/algorithms/sort_radix.c \
							$(SRCS_DIR)/algorithms/sort_small.c
SRCS_LIBFT =	$(SRCS_DIR)/libft/ft_atoi.c \
							$(SRCS_DIR)/libft/ft_split.c \
							$(SRCS_DIR)/libft/ft_strlen.c
SRCS_OPER =		$(SRCS_DIR)/operations/push.c \
							$(SRCS_DIR)/operations/reverse_rotate.c \
							$(SRCS_DIR)/operations/rotate.c \
							$(SRCS_DIR)/operations/swap.c
SRCS_PARS =		$(SRCS_DIR)/parsing/input_parser.c \
							$(SRCS_DIR)/parsing/convert_num.c \
							$(SRCS_DIR)/parsing/input_validator.c
SRCS_UTILS =	$(SRCS_DIR)/utils/free_memory.c

SRCS = $(SRCS_MAIN) $(SRCS_OPER) $(SRCS_LIBFT) $(SRCS_PARS) $(SRCS_ALG) $(SRCS_UTILS)

# Arquivos de cabecalho
HEADER = includes.h

# Arquivos objetos
OBJS = $(SRCS:$(SRCS_DIR)/%.c=$(OBJS_DIR)/%.o)

# Regra principal
all: $(NAME)

# Regra principal
$(NAME): $(DIRS) $(OBJS) $(INCLUDES_DIR)/includes.h Makefile
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(DIRS):
	mkdir -p $@

clean:
	rm -rf $(OBJS_DIR)
# ---- apenas para testes
#	./teste 20 10 5 8 -10 30 9
#	rm teste
# ----
fclean: clean
	rm -f $(NAME)

# recompila tudo de novo
re: fclean all

.PHONY: all clean fclean re
