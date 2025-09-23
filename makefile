# Nombre del ejecutable
TARGET = p02_strings

# Compilador y flags
CXX = g++
CXXFLAGS = -Wall -std=c++17

# Archivos objeto
OBJS = alfabeto.o cadena.o lenguaje.o p02_strings_main.o

# Regla por defecto
all: $(TARGET)

# Cómo crear el ejecutable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# Reglas de compilación
alfabeto.o: alfabeto.cc alfabeto.h
	$(CXX) $(CXXFLAGS) -c alfabeto.cc

cadena.o: cadena.cc cadena.h alfabeto.h
	$(CXX) $(CXXFLAGS) -c cadena.cc

lenguaje.o: lenguaje.cc lenguaje.h cadena.h
	$(CXX) $(CXXFLAGS) -c lenguaje.cc

p02_strings_main.o: p02_strings_main.cc alfabeto.h cadena.h lenguaje.h
	$(CXX) $(CXXFLAGS) -c p02_strings_main.cc

# Limpiar
clean:
	rm -f *.o $(TARGET)
