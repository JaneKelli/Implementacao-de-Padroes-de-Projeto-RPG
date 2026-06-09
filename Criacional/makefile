CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17
TARGET   = Invocacao.exe
OBJS     = main.o Invocacao.o

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

main.o: main.cpp Invocacao.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Invocacao.o: Invocacao.cpp Invocacao.h
	$(CXX) $(CXXFLAGS) -c Invocacao.cpp

clean:
	del /f /q *.o $(TARGET)

run: $(TARGET)
	./$(TARGET)