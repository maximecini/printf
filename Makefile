#lib
NAME = libftprintf.a
LIBFT_NAME = libft.a
LIB_DIR = libft

#source
SRC_DIR = src/
INC_DIR = includes
SRCS = $(SRC_DIR)ft_printf.c\
$(SRC_DIR)ft_putnbr.c $(SRC_DIR)ft_valide_base.c $(SRC_DIR)ft_putnbr_base.c $(SRC_DIR)ft_calculate_length.c
INCS = $(INC_DIR)ft_printf.h

#commamde
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rc

 #conversiont
OBJS = $(SRCS:.c=.o)

#commande
all: $(NAME)

 #creation lib
$(NAME): $(OBJS) $(LIB_DIR)/$(LIBFT_NAME)
	cp $(LIB_DIR)/$(LIBFT_NAME) ./$(NAME)
	$(AR) $(NAME) $(OBJS)

# Générer libft uniquement si nécessaire
$(LIB_DIR)/$(LIBFT_NAME):
	$(MAKE) -C $(LIB_DIR)

# Générer les fichiers objets
%.o: %.c $(INCS)
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

clean:
	$(MAKE) -C $(LIB_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIB_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re