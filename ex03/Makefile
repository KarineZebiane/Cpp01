SRC = main.cpp HumanA.cpp HumanB.cpp Weapon.cpp

NAME = violence
FLAGS = -Wextra -Werror -Wall -std=c++98
CXX = c++
OBJS = ${SRC:.cpp=.o}

all : ${NAME}

${OBJS} : %.o:%.cpp
		$(CXX) $(FLAGS) -c $< -o $@

${NAME} : ${OBJS}
		c++ ${FLAGS} ${OBJS} -o ${NAME}

clean :
		rm -f ${OBJS}

fclean : clean
		rm -f ${NAME}

re :	fclean all

.PHONY : all clean  fclean 