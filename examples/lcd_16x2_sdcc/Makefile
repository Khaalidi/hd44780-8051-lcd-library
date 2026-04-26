# Project name (change if needed)
TARGET = led

# Compiler tools
CC = sdcc
PACK = packihx

# Source file
SRC = $(TARGET).c

# Output files
IHX = $(TARGET).ihx
HEX = $(TARGET).hex

# Default target
all: $(HEX)

# Compile C file to IHX
$(IHX): $(SRC)
	$(CC) $(SRC)

# Convert IHX to HEX
$(HEX): $(IHX)
	$(PACK) $(IHX) > $(HEX)

# Clean build files
clean:
	rm -rf  *.asm *.lst *.rel *.sym *.map *.ihx *.hex *.o