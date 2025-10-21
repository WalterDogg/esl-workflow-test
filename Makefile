SRC = main.c vector.c vector.h
OBJS = main.o vector.o

program: $(OBJS)
	gcc -o $@ $^

%.o: %c %h
	gcc -c $^ -o $@

.depend: $(SRC)
	gcc -MM $^ -o $@

clean:
	rm -f $(OBJS) program

include .depend
.PHONY: clean
	