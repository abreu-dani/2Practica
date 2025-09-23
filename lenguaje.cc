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
Archivo: lenguaje.cc

Historial de revisiones
        20/09/2025 - Creacion (primera version) del codigo
 */

#include "lenguaje.h"

#include <iostream>
#include <set>


Lenguaje::Lenguaje() {}

void Lenguaje::GetPrefijos(const Cadena& aux) {

  //Borramos el contenido de la cadena para que estas no se solapen
  cadena_.clear();
  cadena_.insert(Cadena(EPSILON)); //Cadena vacia

  //Copiamos la cadena en un string
  std::string copia = aux.GetCadena();
  std::string prefijo;
  for (char caracter : copia) {

    //En el string final, guardamos simbolo a simbolo, acumulandolos
    prefijo += caracter;

    //Insertamos cada cadena en el lenguaje
    cadena_.insert(Cadena(prefijo));
  }
}

void Lenguaje::GetSufijos(const Cadena& aux) {

  //Borramos el contenido de la cadena para que estas no se solapen
  cadena_.clear();
  cadena_.insert(Cadena(EPSILON));    //insertamos la cadena vacia

  //Copiamos la cadena en un string
  std::string copia = aux.GetCadena();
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
