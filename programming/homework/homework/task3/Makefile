ifeq ($(OS),Windows_NT)
    EXT = exe
    RM = del /Q /F
else
    EXT = out
    RM = rm -f
endif

all: help.$(EXT) strlength.$(EXT) strconcat.$(EXT) strcompare.$(EXT)

help.$(EXT): help.c
	gcc help.c -o help.$(EXT)

mystrings.o: mystrings.c mystrings.h
	gcc -c mystrings.c -o mystrings.o

strlength.$(EXT): strlength.c mystrings.o
	gcc strlength.c mystrings.o -o strlength.$(EXT)

strconcat.$(EXT): strconcat.c mystrings.o
	gcc strconcat.c mystrings.o -o strconcat.$(EXT)

strcompare.$(EXT): strcompare.c mystrings.o
	gcc strcompare.c mystrings.o -o strcompare.$(EXT)

clean:
	$(RM) help.$(EXT) strlength.$(EXT) strconcat.$(EXT) strcompare.$(EXT) mystrings.o
