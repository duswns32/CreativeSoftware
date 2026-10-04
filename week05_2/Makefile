example01: example01.o add.o
	g++ example01.o add.o -o example01

example01_dbg: example01.o add_dbg.o
	g++ example01.o add_dbg.o -o example01_dbg

example02: example02.o point_print.o point_sum.o
	g++ example02.o point_print.o point_sum.o -o example02

clean: 
	rm -rf *.o `find ./ -type f -executable`
