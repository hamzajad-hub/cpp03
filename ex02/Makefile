NAME=FragTrap
CXX=c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98
SOURCE= main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp
OBJECT= $(SOURCE:.cpp=.o)

$(NAME): $(OBJECT)
	$(CXX) $(CXXFLAGS) $(OBJECT) -o $(NAME)
	
all: $(NAME)

clean:
	rm -rf $(OBJECT)

fclean: clean
	rm  -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re