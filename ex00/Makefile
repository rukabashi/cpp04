NAME		= polymorphism
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -pedantic

SRCS		= main.cpp \
			  Animal.cpp \
			  Dog.cpp \
			  Cat.cpp \
			  WrongAnimal.cpp \
			  WrongCat.cpp
OBJS		= $(SRCS:.cpp=.o)
HDRS		= Animal.hpp Dog.hpp Cat.hpp WrongAnimal.hpp WrongCat.hpp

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