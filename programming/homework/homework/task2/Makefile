ifeq ($(OS),Windows_NT)
    EXT = exe
    RM = del /Q /F
else
    EXT = out
    RM = rm -f
endif

help.$(EXT): help.c
	gcc help.c -o help.$(EXT)

mystrings.o: mystrings.c mystrings.h
	gcc -c mystrings.c -o mystrings.o

clean:
	$(RM) help.$(EXT) mystrings.o
