#******************************************************************************
# Copyright (C) 2017 by Alex Fosdick - University of Colorado
#
# Redistribution, modification or use of this software in source or binary
# forms is permitted as long as the files maintain this copyright. Users are 
# permitted to modify this and use it to learn about the field of embedded
# software. Alex Fosdick and the University of Colorado are not liable for any
# misuse of this material. 
#
#*****************************************************************************

#------------------------------------------------------------------------------
# <Put a Description Here>
#
# Use: make [TARGET] [PLATFORM-OVERRIDES]
#
# Build Targets:
#      <Put a description of the supported targets here>
#
# Platform Overrides:
#      <Put a description of the supported Overrides here
#
#------------------------------------------------------------------------------
include sources.mk

# Platform Overrides

PLATFORM = HOST

TARGET = main

LDFLAGS = -Wl,-Map=$(TARGET).map


ifeq ($(PLATFORM), HOST)
	CC = gcc
	LD = gcc

	CPPFLAGS = $(INCLUDES) -DHOST 
	LDFLAGS = -Wl,-Map=$(TARGET).map
	CFLAGS = -Wall -g -O0 -std=c99 -DCOURSE1 -DVERBOSE
else
	CC = arm-none-eabi-gcc
       	LD = arm-none-eabi-ld

	CPU = cortex-m4
	ARCH = -mthumb -march=armv7e-m -mfloat-abi=hard -mfpu=fpv4-sp-d16
	SPECS = nosys.specs
	LINKER_FILE = -T msp432p401r.lds
	
	CPPFLAGS = $(INCLUDES) -DMSP432
	LDFLAGS = $(LINKER_FILE)  -Wl,-Map=$(TARGET).map
	CFLAGS = -mcpu=$(CPU) $(ARCH) --specs=$(SPECS)  -Wall -Werror -g -O0 -std=c99 -DCOURSE1 -DVERBOSE
endif

OBJS = $(SOURCES:.c=.o)
DEPS = $(OBJS:.o=.d)

%.o : %.c
	$(CC) $(CPPFLAGS) $(CFLAGS) -MMD -MP -MF $(@:.o=.d)  -c $< -o $@

.PHONY: all
build: all

.PHONY: all
all: $(TARGET).out

$(TARGET).out: $(OBJS)
	$(CC) $(OBJS) $(CPPFLAGS) $(CFLAGS) $(LDFLAGS) -o $@
.PHONY: clean
clean:
	rm -f $(OBJS) $(DEPS) $(TARGET) $(TARGET).map
