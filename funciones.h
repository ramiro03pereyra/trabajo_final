#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
#include <string>
using namespace std;

void mostrarMenu();
bool leerEntero(int &valor);
bool cargarGeneros(int generoCod[], string generoNombre[], int &cantGeneros);
bool cargarContenidos(int contCod[], string contTitulo[], char contTipo[], int contDuracion[], float contCalif[], int contGenero[], int &cantContenidos, int generoCod[], int cantGeneros);
#endif // FUNCIONES_H_INCLUDED
