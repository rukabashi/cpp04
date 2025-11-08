NAME		= interface
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -pedantic

SRCS		= main.cpp \
			  AMateria.cpp \
			  Ice.cpp \
			  Cure.cpp \
			  Character.cpp \
			  MateriaSource.cpp
OBJS		= $(SRCS:.cpp=.o)
HDRS		= AMateria.hpp \
			  Ice.hpp \
			  Cure.hpp \
			  ICharacter.hpp \
			  Character.hpp \
			  IMateriaSource.hpp \
			  MateriaSource.hpp

all:		$(NAME)

$(NAME):	$(OBJS) $(HDRS)
			$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o:		%.cpp $(HDRS)
			$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
			rm -f $(OBJS)

fclean:		clean
			rm -f $(NAME)

re:			fclean all

.PHONY:		all clean fclean re