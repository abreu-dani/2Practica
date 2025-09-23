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
Archivo: cadena.h

Contiene la declaracion de la clase cadena para poder realizar operaciones
como la longitud o la inversa de la misma

Historial de revisiones
        20/09/2025 - Creacion (primera version) del codigo
 */

#ifndef CADENA_H
#define CADENA_H
#include <iostream>
#include <string>
#include <set>

#include "alfabeto.h"

const std::string EPSILON = "&";      //cadena vacia
const std::string VACIA = "{}";       //lenguaje vacio

class Cadena {
  public:

    //Constructor por defecto para crear objetos sin inicializar
    Cadena();

    //Constructor para inicializar objetos, que utilizaremos en la clase lenguaje
    Cadena(const std::string&);

   //Devuelve la longitud de la cadena
    int GetLongitud() const;

    //Devuelve la inversa de una cadena
    std::string GetInversa() const;

    //Devuelve la propia cadena
    std::string GetCadena() const;

    //Imprime la cadena en un fichero
    friend std::ostream& operator<<(std::ostream& os, const Cadena& aux);

    //Lee una cadena desde la entrada (un fichero)
    friend std::istream& operator>>(std::istream& is, Cadena& aux);

    //Ordena los elemetnos del "set" 
    bool operator<(const Cadena& otra) const;

  private:

    //Atributo para almacenar las cadenas
    std::string cadena_;
};

#endif