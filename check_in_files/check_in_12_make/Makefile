FLAGS = -O3 -Wall

program: main.c array.o foo.o
	gcc $(FLAGS) main.c array.o foo.o -o program
	
array.o: array.c array.h
	gcc $(FLAGS) -c array.c

foo.o: foo.c foo.h
	gcc $(FLAGS) -c foo.c

clean: 
	rm program foo.o array.o

# Here's a fancy way to do debug mode:
debug: FLAGS := $(FLAGS) -g
debug: program
	
