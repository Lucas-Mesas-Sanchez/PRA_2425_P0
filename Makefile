main: main.cpp BrazoRobotico.h
	g++ main.cpp BrazoRobotico.h -o main
all: main

clean:
	rm -f *.o main
test: all
	./main
