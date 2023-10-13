#!/bin/bash

clang++ -Wall -Wextra -std=c++20 ./JokenTest.cpp ./linux_libs/Josino.o ./linux_libs/Game.o ./linux_libs/LCG.o -o JokenTest
./JokenTest
