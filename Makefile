SRC = Stopwatch_Design
Target = $(SRC)

CXX = g++

all: $(Target)
$(Target): $(SRC).cpp
	$(CXX) -o $(Target) $(SRC).cpp

run: $(Taget)
	./$(Target)

clean:
	rm -f $(Target)
