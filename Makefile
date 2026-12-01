
CXX = g++


CXXFLAGS = -std=c++17 -Wall -Wextra


SRCS = remain.cpp src/distros/redhatc.cpp src/distros/debianc.cpp


TARGET = lpurgeman


all: $(TARGET)


$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)


clean:
	rm -f $(TARGET)