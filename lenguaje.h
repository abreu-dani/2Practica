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
Archivo: lenguaje.h

Contiene la declaracion de la clase Lenguaje, con el objetivo de realizar 
operaciones como mostrar los prefijos y sufijos de una cadena dada, almacenando
dichas cadenas en un lenguaje (estrctura set)

Historial de revisiones
        20/09/2025 - Creacion (primera version) del codigo
 */

#ifndef LENGUAJE_H
#define LENGUAJE_H

#include <iostream>
#include <set>

#include "cadena.h"

class Lenguaje {
  public: 

    //Constructor por defecto para crear objetos sin inicializarlos
    Lenguaje();

    //Devuelve los prefijos de una cadena
    void GetPrefijos(const Cadena&);

    //Devuelve los sufijos de una cadena
    void GetSufijos(const Cadena&);
    friend std::ostream& operator<<(std::ostream& os, const Lenguaje& aux);
  private:

    //Atributo que contiene la cadena
    std::set<Cadena> cadena_;
};


#endif