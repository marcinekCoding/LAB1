.PHONY: all clean 

all: prog

prog: main.cpp strings.cpp vectors.cpp
	g++ main.cpp strings.cpp vectors.cpp -o prog

clean: 
	rm -f prog			

