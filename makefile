LIBS:=`root-config --libs`
INCS:=`root-config --cflags`

esercizio_12.1: esercizio_12.1.o RandomGen.o Esperimento.o
	g++ -Wall -o esercizio_12.1 esercizio_12.1.o RandomGen.o Esperimento.o ${LIBS} ${INCS}

esercizio_12.1.o: esercizio_12.1.cpp RandomGen.h Esperimento.h
	g++ -Wall -c esercizio_12.1.cpp -o esercizio_12.1.o ${LIBS} ${INCS}

RandomGen.o: RandomGen.cpp RandomGen.h
	g++ -Wall -c RandomGen.cpp -o RandomGen.o

Esperimento.o: Esperimento.cpp Esperimento.h
	g++ -Wall -c Esperimento.cpp -o Esperimento.o


clean:
	rm *.o
	rm esercizio_12.1