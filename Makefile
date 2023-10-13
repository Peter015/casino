LIB_DIR := ./libs
EXE_DIR := ./bin
MISC_OBJ_DIR := ./src/House/linux_libs
CFLAGS_OBJS := -Wextra -Wpedantic -Wall -std=c++20
CFLAGS_EXE := $(CFLAGS_OBJS) $(wildcard $(LIB_DIR)/*.o)
PLAYER_SRC := ./src/player/player.cpp
LCG_SRC := ./src/House/LCG.cpp
NUMBER_GUESSER_SRC := ./src/numberguess/number-guesser.cpp
SLOTS_SRC := ./src/slots/slots.cpp
BLACKJACK_SRC := ./src/blackjack/BlackJack.cpp
SUDOKU_SRC := ./src/Sudoku
ROULETTE_SRC := ./src/roulette/roulette.cpp

lcg: $(LCG_SRC)
	c++ $(CFLAGS_OBJS) -c $(LCG_SRC) -o $(LIB_DIR)/lcg.o

player_lib: $(PLAYER_SRC)
	c++ $(CFLAGS_OBJS) -c $(PLAYER_SRC) -o $(LIB_DIR)/player.o

misc_lib: $(MISC_OBJ_DIR)
	cp $(MISC_OBJ_DIR)/* $(LIB_DIR)

objects: player_lib lcg misc_lib

number_guesser: $(NUMBER_GUESSER_SRC)
	c++ $(CFLAGS_EXE) $(NUMBER_GUESSER_SRC) -o $(EXE_DIR)/numberguess

blackjack: $(BLACKJACK_SRC)
	c++ $(CLFAGS_EXE) $(BLACKJACK_SRC) -o $(EXE_DIR)/blackjack

sudoku: $(SUDOKU_SRC)
	c++ $(CFLAGS_EXE) $(SUDOKU_SRC)/Sudoku-Solver.cpp -o $(EXE_DIR)/sudoku
	cp $(SUDOKU_SRC)/sudoku.json $(EXE_DIR)/sudoku.json

slots: $(SLOTS_SRC)
	c++ $(CFLAGS_EXE) $(SLOTS_SRC) -o $(EXE_DIR)/slots

roulette: $(ROULETTE_SRC)
	c++ $(CFLAGS_EXE) $(ROULETTE_SRC) -o $(EXE_DIR)/roulette

games: number_guesser slots roulette roulette

all: objects games

clean:
	rm -rf $(LIB_DIR)/*
	rm -rf $(EXE_DIR)/*

