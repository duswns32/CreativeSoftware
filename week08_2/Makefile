example01: example01.o eveh1.o icev1.o
	g++ example01.o eveh1.o icev1.o -o example01

example02: example02.o eveh2.o icev2.o
	g++ example02.o eveh2.o icev2.o -o example02

example03: example03.o eveh1.o icev1.o hev.o
	g++ example03.o eveh1.o icev1.o hev.o -o example03

clean: 
	rm -f *.o `find ./ -type f -executable`
