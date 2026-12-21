CXX := clang++

TARGET := main
SRC := main.cpp clock.cpp logic_gates.cpp settings.cpp test.cpp 

CXXFLAGS := -std=c++17 -Wall -Wextra
LDFLAGS := 
LDLIBS := 

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS) $(LDLIBS)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
