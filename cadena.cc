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
Archivo: cadena.cc

Historial de revisiones
        20/09/2025 - Creacion (primera version) del codigo
 */

#include "cadena.h"
#include "alfabeto.h"
#include "lenguaje.h"

#include <iostream>
#include <string>

Cadena::Cadena() {};

Cadena::Cadena(const std::string& cadena) {
  cadena_ = cadena;
}

int Cadena::GetLongitud() const {

  //Devolvemos el tamaño de la cadena
  return cadena_.size();
}

//Recorremos la cadena de atras hacia adelante y guardamos 
//los elementos en un string
std::string Cadena::GetInversa() const{
  std::string reversa;
  for (int i = cadena_.size() - 1; i >= 0; i--) {
    reversa += cadena_[i]; 
  }
  return reversa;
}

//Devuelve la cadena
std::string Cadena::GetCadena() const {
  return cadena_;
}

std::ostream& operator<<(std::ostream& os, const Cadena& aux) {
  return os << aux.cadena_;
}

std::istream& operator>>(std::istream& is, Cadena& aux) {
  is >> aux.cadena_;
  return is;
}

//Si las cadenas tienen el mimso tamaño se ordenan por orden alfabetico, 
//si no, se ordenan por tamaño
bool Cadena::operator<(const Cadena& otra) const {
  if (GetCadena().size() == otra.GetCadena().size()) {
    return GetCadena() < otra.GetCadena();
  } else {
    return GetCadena().size() < otra.GetCadena().size();
  }
}