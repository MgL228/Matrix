#!/bin/bash

g++ -c vector/vector.cpp -o vector/vector.o
g++ -c matrix/matrix.cpp -I./vector -o matrix/matrix.o
g++ -c matrix/solver.cpp -I./vector -o matrix/solver.o

ar rcs vector/libvector.a vector/vector.o
ar rcs matrix/libmatrix.a matrix/matrix.o matrix/solver.o

g++ -o a.out -I./matrix -I./vector -L./matrix -L./vector main.cpp -lmatrix -lvector

./a.out
