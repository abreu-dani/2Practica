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
Archivo p02_strings_mainc.cc: programa cliente.

Contiene la funcion main del proyecto que usa las clases Alfabeto, 
Cadena y Lenguaje
para crear alfabetos, cadenas y lenguajes, modificando los objetos 
con las entradas
extraidas del fichero "entrada.txt" y escribiendo las salidas 
en el fichero salidas.txt

Historial de revisiones

20/09/2025 - Creacion (primera version) del codigo
 */

#include "alfabeto.h"
#include "cadena.h"
#include "lenguaje.h"

#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

int main(int argc, char* argv[]) {
  
  //Si solo hay un parametro de entrada sale un error
  if (argc == 1) {
    std::cerr << "Modo de empleo: ./p02_strings filein.txt fileout.txt opcode\n";
    std::cerr << "Pruebe ./p02_strings --help para mas informacion.\n";
    return 1;
  } else if (std::string(argv[1]) == "--help") {

    /*Si el usuario introduce la palabra clase "--help" aparece un texto 
    con informacion sobre el funcionamiento del programa*/
      std::cout << "Formato del fichero de entrada: cadena alfabeto\n";
      std::cout << "Codigos de operacion:\n"; 
      std::cout << "1. Alfabeto: devuelve el alfabeto asociado a cada una de" 
                << "las cadenas de entrada\n";
      std::cout << "2. Longitud: devuelve la longitud de la cadena de entrada\n";
      std::cout << "3. Inversa: devuelve devuelve la inversa de una cadena\n";
      std::cout << "4. Prefijos: devuelve las cadenas que son prefijos de la"
                << "cadena de entrada\n";
      std::cout << "5. Sufijos: devuelve las cadenas que son sufijos de cada" 
                << "cadena de entrada\n";
      return 1;
  } else if (argc != 4) {

    //Si el numero de parametros de entrada es menor que 4 sale un error
      std::cerr << "Modo de empleo: ./p02_strings filein.txt fileout.txt opcode\n";
      std::cerr << "Pruebe ./p02_strings --help para mas informacion.\n";
      return 1;
  } 

  //El ultimo argumento siempre va a ser el opcode, por lo que le asingamos 
  //una varibale
  int opcode = atoi(argv[3]);

  //Abrimos el fichero de entrada
  std::ifstream entrada(argv[1]);
  if (!entrada.is_open()) {
    std::cerr << "Error. No se pudo abrir el archivo de entrada\n";
    return 1;
  }

  //Abrimos el fichero de salida
  std::ofstream salida(argv[2]);
  if (!salida.is_open()) {
    std::cerr << "Error. No se pudo abrir el archivo de salida\nls";
    return 1;
  }

  //Creamos los objetos
  Alfabeto alfabeto;
  Cadena cadena;
  Lenguaje lenguaje;

  //Leemos primero las cadenas y luego los alfabetos
  while (entrada >> cadena >> alfabeto) {
    switch (opcode) {

      //La opcion 1 muestra el alfabeto
      case 1:
        salida << alfabeto;
        break;

      //La opcion 2 muestra la longitud de la cadena
      case 2:
        salida << cadena.GetLongitud() << std::endl;
        break;

      //Muestra la invera de una cadena
      case 3:
        salida << cadena.GetInversa() << std::endl;
        break;

      //Muestra los prefijos de una cadena
      case 4: 
        lenguaje.GetPrefijos(cadena);
        salida << lenguaje;
        break;

      //Muestra los sufijos de una cadena
      case 5:
        lenguaje.GetSufijos(cadena);
        salida << lenguaje;
        break;

      //Si el opcode no esta entre el 1-5, sale un error
      default:
        std::cerr << "Error, codigo de operacion no disponible\n";
        exit(1);
    }
  }

  //Cerramos los ficheros de entrada y salida
  entrada.close();
  salida.close();

  return 0;
}