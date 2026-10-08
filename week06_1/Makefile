example02: example02.o data_mask.o
	g++ example02.o data_mask.o -o example02

example03: example03.o matrix.o
	g++ example03.o matrix.o -o example03

example04: example04.o MyTV.o
	g++ example04.o MyTV.o -o example04

clean: 
	rm -f *.o `find ./ -type f -executable`
