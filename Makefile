# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gamaral <gamaral@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 13:59:20 by gamaral           #+#    #+#              #
#    Updated: 2025/11/24 20:03:09 by gamaral          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS =	ft_bzero.c ft_isdigit.c ft_lstclear.c ft_isascii.c ft_lstnew.c ft_memmove.c ft_putstr_fd.c ft_strjoin.c ft_strncmp.c ft_tolower.c \
		ft_calloc.c ft_isprint.c ft_lstdelone.c ft_lstsize.c ft_memset.c ft_split.c ft_strlcat.c ft_strnstr.c ft_toupper.c ft_atoi.c \
		ft_isalnum.c ft_itoa.c ft_lstiter.c ft_memchr.c ft_memcpy.c ft_putchar_fd.c ft_strchr.c ft_strlcpy.c ft_strrchr.c ft_substr.c \
		ft_isalpha.c ft_lstadd_back.c ft_lstlast.c ft_memcmp.c ft_putendl_fd.c ft_strdup.c ft_strlen.c ft_strtrim.c ft_strmapi.c ft_putnbr_fd.c \
		ft_putnbr_fd.c ft_striteri.c ft_lstadd_front.c ft_lstmap.c

OBJS		= $(SRCS:.c=.o)

NAME		= libft.a

HEADER		= libft.h

CC			= cc

CFLAGS		= -Wall -Werror -Wextra

all:	 		$(NAME)

$(NAME):		$(OBJS)
				ar rcs $@ $^

bonus:			$(NAME) $(OBJS_BONUS)
				ar rcs $(NAME) $(OBJS_BONUS)


%.o:	%.c
				$(CC) $(CFLAGS) $ -c $< -o $@

$(OBJS):		$(HEADER)

$(OBJS_BONUS):	$(HEADER)

clean:
				$(RM) -r $(OBJS)

fclean:			clean
				$(RM) $(NAME)

re:				fclean all

.PHONY:			all clean fclean re bonus