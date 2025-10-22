#Makefile for EECS 348 Lab8 tasks 1 and 2

#compiler 
CC = gcc

#helpful flags 
#-Wall enables compiler warnigns
#-std=c11 ensure C syntax compatibility
CFLAGS = -Wall -std=c11

#targs 
TASK1 = 348_lab8_task1
TASK2 = 348_lab8_task2

#sources 
SRC1 = 348_lab8_task1.c
SRC2 = 348_lab8_task2.c

#compile task1
$(TASK1): $(SRC1)
	$(CC) $(CFLAGS) $(SRC1) -o $(TASK1)

#compile task2
$(TASK2): $(SRC2)
	$(CC) $(CFLAGS) $(SRC2) -o $(TASK2)

#run task1
run1: $(TASK1)
	./$(TASK1)

#run task2
run2: $(TASK2)
	./$(TASK2)

#clean compiled files
clean: 
	rm -f $(TASK1) $(TASK2)