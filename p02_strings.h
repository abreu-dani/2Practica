/*
Universidad de La Laguna
Escuela Superior de Ingenieria y Tecnologia
Grado en Ingenieria Informatica
Asignatura: Computabilidad y Algoritmia
Curso: 2º
Practica 2: Cadenas y lenguajes
Autor: Daniel Abreu Garcia
Correo: alu0101733821@ull.edu.es
Fecha: 21/09/2025
Archivo p02_strings.h

Contiene la declaracion de las clases Alfabeto, Cadena y Lenguaje

Historial de revisiones

20/09/2025 - Creacion (primera version) del codigo
 */

#ifndef P02_STRINGS_H
#define P02_STRINGS_H

#include <iostream>
#include <set>
#include <string>

const std::string EPSILON = "&";      //cadena vacia
const std::string VACIA = "{}";       //lenguaje vacio

class Alfabeto {
  public: 
//Constructor por defecto de la clase
    Alfabeto();
//Imprime el alfabeto en un flujo de salida
    friend std::ostream& operator<<(std::ostream& os, const Alfabeto& aux);
//Lee un alfabeto desde la entrada (un fichero)
    friend std::istream& operator>>(std::istream& is, Alfabeto& aux);

  private:
    std::set<char> simbolos_;
};

class Cadena {
  public:
    Cadena();
    Cadena(const std::string&);
//Devuelve la longitud de la cadena
    int getLongitud() const;
//Devuelve la inversa de una cadena
    std::string getInversa() const;
//Devuelve la propia cadena
    std::string getCadena() const;
//Imprime la cadena en un flujo de salida
    friend std::ostream& operator<<(std::ostream& os, const Cadena& aux);
//Lee una cadena desde la entrada (un fichero)
    friend std::istream& operator>>(std::istream& is, Cadena& aux);
//Ordena los elemetnos del "set" 
    bool operator<(const Cadena& otra) const;

  private:
    std::string cadena_;
};

class Lenguaje {
  public: 
    Lenguaje();
//Devuelve los prefijos de una cadena
    void getPrefijos(const Cadena&);
//Devuelve los sufijos de una cadena
    void getSufijos(const Cadena&);
    friend std::ostream& operator<<(std::ostream& os, const Lenguaje& aux);
  private:
    std::set<Cadena> cadena_;
};


#endif