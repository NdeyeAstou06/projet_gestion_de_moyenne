main: main.o menu.o programme1.o programme2.o utilis.o
	gcc -o main main.o menu.o programme1.o programme2.o utilis.o

main.o: main.c menu.h programme1.h programme2.h
	gcc -c main.c

menu.o: menu.c menu.h
	gcc -c menu.c

programme1.o: programme1.c programme1.h menu.h utilis.h
	gcc -c programme1.c

programme2.o: programme2.c programme2.h menu.h utilis.h
	gcc -c programme2.c

utilis.o: utilis.c utilis.h
	gcc -c utilis.c

clean:
	rm -f *.o main.exe main