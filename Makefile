CXX = g++
CXXFLAGS = -Wall -g

OBJS = main.o Race.o Horse.o
TARGET = horse_race

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Race.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Race.o: Race.cpp Race.h Horse.h
	$(CXX) $(CXXFLAGS) -c Race.cpp

Horse.o: Horse.cpp Horse.h
	$(CXX) $(CXXFLAGS) -c Horse.cpp

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)

debug: $(TARGET)
	gdb $(TARGET)

