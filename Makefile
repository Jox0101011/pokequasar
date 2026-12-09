CXX      ?= c++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -Wpedantic -pedantic-errors -O2
SRC       = main.cpp item.cpp
OBJ       = $(SRC:.cpp=.o)
BIN       = pokequasar

$(BIN): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ)

%.o: %.cpp item.hpp primals.hpp poketypes.hpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f $(OBJ) $(BIN)

.PHONY: clean
