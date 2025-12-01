NAME = hehe
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror
FILES =  main.cpp
HFILES = 

OBJ = $(FILES:.cpp=.o)

all : $(OBJ) $(NAME)
	
$(NAME): $(OBJ) $(HFILES)
	$(CXX) $(CXXFLAGS)  $(OBJ) -o $(NAME)

	
clean :
	rm -f $(OBJ) $(BOBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all
	

.PHONY: all re fclean clean
