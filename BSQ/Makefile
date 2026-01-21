SRCS = $(wildcard ./srcs/*.c)

SRCS_OBJ = $(SRCS:.c=.o)

HEADER_DIR = ./includes/

CC = cc

CFLAGS = -Wall -Wextra -Werror

OUTPUT = bsq

all: $(OUTPUT)

.c.o:
	${CC} ${CFLAGS} -I ${HEADER_DIR} -c $< -o ${<:.c=.o}

${OUTPUT} : ${SRCS_OBJ}
	${CC} ${CFLAGS} -o ${OUTPUT} ${SRCS_OBJ}

all : ${OUTPUT}

clean:
	rm -f ${SRCS_OBJ}

fclean: clean
	rm -f ${OUTPUT}

re: fclean all

.PHONY: all clean fclean re
