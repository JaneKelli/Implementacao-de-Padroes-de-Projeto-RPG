CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17
TARGET   = Inventario.exe
OBJS     = main.o Inventario.o

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

main.o: main.cpp Inventario.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Inventario.o: Inventario.cpp Inventario.h
	$(CXX) $(CXXFLAGS) -c Inventario.cpp

clean:
	del /f /q *.o $(TARGET)

run: $(TARGET)
	./$(TARGET)