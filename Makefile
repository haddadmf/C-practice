# compiler command used by rules
CC = gcc

# compiler flags (warnings)
CFLAGS = -Wall -Wextra -g -Iinclude

# output executable name
TARGET = program

# list of source files
SRC = src/main.c src/utils.c

# pattern substitution 
# (takes every .c file and maps it to a .o object file)
# object files are the compiled pieces that get linked together
OBJ = $(SRC:.c=.o)

# to build program, we need object files
# if any .o is missing or out of date, rebuild
$(TARGET): $(OBJ)
# link step
# -o program names the output file
# $(OBJ) are inputs to link together
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

# defines a rule named clean
clean:
# deletes object files and the executable
# -f means "don't complain if it doesn't exist"
	rm -f $(OBJ) $(TARGET)