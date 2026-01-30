CC = gcc
CFLAGS = -Wall -g -Isrc -Iobj
LDFLAGS = -lfl

BIN = bin
OBJ = obj
SRC = src

EXEC = $(BIN)/tpcas

OBJECTS = \
	$(OBJ)/main.o \
	$(OBJ)/lex.yy.o \
	$(OBJ)/projet.tab.o \
	$(OBJ)/tree.o

# ---------- all ----------
all: $(BIN) $(OBJ) $(EXEC)

# ---------- executable ----------
$(EXEC): $(OBJECTS)
	$(CC) $(CFLAGS) -t -o $@ $(OBJECTS) $(LDFLAGS)

# ---------- bison ----------
$(OBJ)/projet.tab.c $(OBJ)/projet.tab.h: $(SRC)/projet.y | $(OBJ)
	bison -d -o $(OBJ)/projet.tab.c $<

# ---------- flex ----------
$(OBJ)/lex.yy.c: $(SRC)/projet.l $(OBJ)/projet.tab.h | $(OBJ)
	flex -o $@ $<

# ---------- compilation ----------
# main.o dépend du header Bison
$(OBJ)/main.o: $(SRC)/main.c $(OBJ)/projet.tab.h | $(OBJ)
	$(CC) $(CFLAGS) -c -o $@ $<

# règle générique pour autres .c dans src/
$(OBJ)/%.o: $(SRC)/%.c | $(OBJ)
	$(CC) $(CFLAGS) -c -o $@ $<

# règle générique pour .c générés dans obj/
$(OBJ)/%.o: $(OBJ)/%.c | $(OBJ)
	$(CC) $(CFLAGS) -c -o $@ $<

# ---------- directories ----------
$(BIN) $(OBJ):
	mkdir -p $@

# ---------- clean ----------
clean:
	rm -f $(OBJ)/*.o $(OBJ)/*.c $(OBJ)/*.h $(EXEC)
