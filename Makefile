CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -g
TARGET   := lpurgeman
SRC      := main.cpp

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: clean