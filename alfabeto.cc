/*
Universidad de La Laguna
Escuela Superior de Ingeniería y Tecnología
Grado en Ingeniería Informática
Asignatura: Computabilidad y Algoritmia
Curso: 2º
Práctica 2: Cadenas y lenguajes
Autor: Daniel Abreu García
Correo: alu0101733821@ull.edu.es
Fecha: 21/09/2025
Archivo: alfabeto.cc
Historial de revisiones
          20/09/2025 - Creacion (primera version) del codigo
*/


#include "alfabeto.h"
#include "cadena.h"

#include <iostream>

Alfabeto::Alfabeto() {}

Alfabeto::Alfabeto(std::set<char> simbolos) {
  simbolos_ = simbolos;
}

std::ostream& operator<<(std::ostream& os, const Alfabeto& aux) {
  os << "{";

  //Variable booleana para poner primero la coma y luego el simbolo
  bool primero = true;

  //Recorremos la cadena
  for (char caracter : aux.simbolos_) {

    //Si ya paso por el primer simbolo escribimos coma
    if (!primero) {
      os << ", " ;
    }
    //Imprimimos los simbolos
    os << caracter;
    primero = false;
  }
  os << "}" << std::endl;
  return os;
}

std::istream& operator>>(std::istream& is, Alfabeto& aux) {

  //Creamos un string para leer los elementos del fichero de entrada
  std::string simbolos;
  if (is >> simbolos) {
    aux.simbolos_.clear();

    //Recorremos la variabel string y la insertamos en el set
    for (char caracter : simbolos) {
      aux.simbolos_.insert(caracter);
    }
  }
  return is;
}