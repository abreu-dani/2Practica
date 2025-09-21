# Compilador y flags
CXX = g++
CXXFLAGS = -Wall -std=c++11

# Ejecutable
TARGET = p02_strings

# Archivos fuente
SRCS = p02_strings.cc p02_strings_main.cc
OBJS = $(SRCS:.cc=.o)

# Regla por defecto: compilar ejecutable
all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Limpiar (solo dejar .cc .h y Makefile)
clean:
	rm -f $(OBJS) $(TARGET) entrada.txt salida.txt
