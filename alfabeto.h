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
Archivo: alfabeto.h

Contiene la declaracion de la clase alfabeto, con el objetivo de poder crear 
objetos de este tipo para almacenar simbolos (elementos del fichero de entrada)

Historial de revisiones
        20/09/2025 - Creacion (primera version) del codigo
 */

#ifndef ALFABETO_H
#define ALFABETO_H

#include <iostream>
#include <set>

#include "cadena.h"

class Alfabeto {
  public: 

    //Constructor por defecto para crear objetos sin inicializar
    Alfabeto();

    //Constructor para inicializar objetos
    Alfabeto(std::set<char>);

    //Imprime el alfabeto en un fichero
    friend std::ostream& operator<<(std::ostream& os, const Alfabeto& aux);

    //Lee un alfabeto desde la entrada (un fichero)
    friend std::istream& operator>>(std::istream& is, Alfabeto& aux);

  private:

    //Atributo que almacenara los simbolos
    std::set<char> simbolos_;
};

#endif