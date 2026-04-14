# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/07 11:43:31 by mlaurent          #+#    #+#              #
#    Updated: 2024/11/23 20:08:16 by mlaurent         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = cc 
CFLAGS = -Wall -Wextra -Werror

FILES = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c \
	ft_isdigit.c ft_isprint.c ft_itoa.c ft_memchr.c ft_memcmp.c ft_memcpy.c \
	ft_memmove.c ft_memset.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c \
	ft_putstr_fd.c ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c \
	ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_strmapi.c ft_strncmp.c ft_strnstr.c \
	ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c

BONUS = $(FILES) ft_lstadd_back_bonus.c ft_lstadd_front_bonus.c ft_lstclear_bonus.c \
	ft_lstdelone_bonus.c ft_lstiter_bonus.c ft_lstlast_bonus.c ft_lstmap_bonus.c \
	ft_lstnew_bonus.c ft_lstsize_bonus.c

OFILES = $(FILES:.c=.o)

OBONUS = $(BONUS:.c=.o)

all: $(NAME)

bonus: $(OBONUS)
	ar rcs $(NAME) $(OBONUS)

# create libft.a from OFILES
$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)
# rcs = replace, create, sort

# create OFILES
%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $< 
# $@ : name of the generated files
# $< : name of the prerequisite files

clean:
	rm -f $(OFILES) $(OBONUS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY : all clean fclean re bonus
