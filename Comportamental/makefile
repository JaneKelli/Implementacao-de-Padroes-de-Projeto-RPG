CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17
TARGET   = AcaoRPG.exe
OBJS     = main.o AcaoRPG.o

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

main.o: main.cpp AcaoRPG.h
	$(CXX) $(CXXFLAGS) -c main.cpp

AcaoRPG.o: AcaoRPG.cpp AcaoRPG.h
	$(CXX) $(CXXFLAGS) -c AcaoRPG.cpp

clean:
	del /f /q *.o $(TARGET)

run: $(TARGET)
	./$(TARGET)