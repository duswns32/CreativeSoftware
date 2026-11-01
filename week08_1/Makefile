example03: example03.o pitcher3.o hitter3.o
	g++ example03.o pitcher3.o hitter3.o -o example03

pitcher3.o:
	g++ pitcher3.cpp -c

hitter3.o:
	g++ hitter3.cpp -c



clean: 
	rm -f *.o `find ./ -type f -executable`
