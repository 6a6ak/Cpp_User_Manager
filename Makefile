PROG = cpp_usermanager.exe
SRC=main.cpp register.cpp login.cpp dashboard.cpp hash.cpp regex_utils.cpp generate_salt.cpp utils.cpp
CFLAGS = -g -std=c++17
CC=g++
TARGET=cpp_usermanager
all:$(TARGET)
$(PROG): $(SRC)
	$(CC) -o $@ $(CFLAGS) $(LDFLAGS) $(SRC)  $(LIBS) 
clean:
	rm -f $(PROG)
.PHONY: all clean