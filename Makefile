CXX=g++
CXXFLAGS=-Wall -std=c++11
LIBS=-lssl -lcrypto
SRC=main.cpp register.cpp login.cpp dashboard.cpp hash.cpp regex_utils.cpp generate_salt.cpp utils.cpp
OBJ=$(SRC:.cpp=.o)
TARGET=cpp_usermanager

all:$(TARGET)

$(TARGET):$(OBJ)
	g++ $(CXXFLAGS) -o $(TARGET) $(OBJ) $(LIBS)

%.o:%.cpp
	g++ $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
