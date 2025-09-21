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
Archivo p02_strings.cc: 

Contiene la defincion de las clases Alfabeto, Cadena y Lenguaje

Historial de revisiones

20/09/2025 - Creacion (primera version) del codigo
 */

#include "p02_strings.h"

#include <iostream>
#include <string> 

Alfabeto::Alfabeto() {}

std::ostream& operator<<(std::ostream& os, const Alfabeto& aux) {
  os << "{";
  bool primero = true;
  for (char caracter : aux.simbolos_) {
    if (!primero) {
      os << ", " ;
    }
    os << caracter;
    primero = false;
  }
  os << "}" << std::endl;
  return os;
}

std::istream& operator>>(std::istream& is, Alfabeto& aux) {
  std::string simbolos;
  if (is >> simbolos) {
    aux.simbolos_.clear();
    for (char caracter : simbolos) {
      aux.simbolos_.insert(caracter);
    }
  }
  return is;
}

//CADENA

Cadena::Cadena() {};

Cadena::Cadena(const std::string& cadena) {
  cadena_ = cadena;
}
//Devolvemos el tamaño de la cadena
int Cadena::getLongitud() const {
  return cadena_.size();
}
//Recorremos la cadena de atras hacia adelante y guardamos los elementos en un string
std::string Cadena::getInversa() const{
  std::string reversa;
  for (int i = cadena_.size() - 1; i >= 0; i--) {
    reversa += cadena_[i]; 
  }
  return reversa;
}
//Devuelve la cadena
std::string Cadena::getCadena() const {
  return cadena_;
}

std::ostream& operator<<(std::ostream& os, const Cadena& aux) {
  return os << aux.cadena_;
}

std::istream& operator>>(std::istream& is, Cadena& aux) {
  is >> aux.cadena_;
  return is;
}
//Si las cadenas tienen el mimso tamaño se ordenan por orden alfabetico, si no, se ordenan por tamaño
bool Cadena::operator<(const Cadena& otra) const {
  if (getCadena().size() == otra.getCadena().size()) {
    return getCadena() < otra.getCadena();
  } else {
    return getCadena().size() < otra.getCadena().size();
  }
}

//LENGUAJE

Lenguaje::Lenguaje() {}

void Lenguaje::getPrefijos(const Cadena& aux) {
  //Borramos el contenido de la cadena para que estas no se solapen
  cadena_.clear();
  //Insertamos la cadena vacia
  cadena_.insert(Cadena(EPSILON));
  //Copiamos la cadena en un string
  std::string copia = aux.getCadena();
  std::string prefijo;
  for (char caracter : copia) {
    //En el string final, guardamos simbolo a simbolo, acumulandolos
    prefijo += caracter;
    //Insertamos cada cadena en el lenguaje
    cadena_.insert(Cadena(prefijo));
  }
}

void Lenguaje::getSufijos(const Cadena& aux) {
  //Borramos el contenido de la cadena para que estas no se solapen
  cadena_.clear();
  //Insertamos la cadena vacio
  cadena_.insert(Cadena(EPSILON));
  //Copiamos la cadena en un string
  std::string copia = aux.getCadena();
  std::string sufijo;
  for (int i = copia.size() - 1; i >= 0; i--) {
    /*Recorremos de atras hacia adelante la cadena, separando y uniendo los 
      simbolos en cada iteracion para formar las cadenas*/
    sufijo = copia[i] + sufijo;
    //Insertamos cada cadena en el lenguaje
    cadena_.insert(Cadena(sufijo));
  }
}

std::ostream& operator<<(std::ostream& os, const Lenguaje& aux) {
  os << "{";
  bool primero = true;
  for (const auto& caracter : aux.cadena_) {
    if (!primero) {
      os << ", " ;
    }
    os << caracter;
    primero = false;
  }
  os << "}" << std::endl;
  return os;
}


