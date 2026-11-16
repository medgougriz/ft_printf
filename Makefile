NAME = libftprintf.a
CC = cc
FFLAGS = -Wall -Wextra -Werror
SRC = ft_printf.c \
		ft_putchar.c \
		ft_putnbr_base.c \
		ft_putptr.c \
		ft_putnbr.c \
		ft_putstr.c \
		ft_strlen.c
OBJ = $(SRC:%.c=%.o)
AR = ar
ARFLAGS = rcs
HEADER = ft_printf.h

all: ${NAME}

${NAME}: $(OBJ)
	${AR} ${ARFLAGS} $(NAME) ${OBJ}
	
%.o: %.c $(HEADER)
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f $(OBJ)
	
fclean: clean
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJ)
	