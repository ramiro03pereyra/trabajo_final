#include <iostream>
#include "funciones.h"
using namespace std;

void mostrarMenu()
{
    cout << "\n===== UTNFlix =====" << endl;
    cout << "1. Cargar generos" << endl;
    cout << "2. Cargar contenidos" << endl;
    cout << "3. Cargar suscriptores" << endl;
    cout << "4. Cargar reproducciones" << endl;
    cout << "5. Ver reportes" << endl;
    cout << "0. Salir" << endl;
    cout << "Opcion: ";
}
bool leerEntero(int &valor) {
    cin >> valor;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        return false;
    }
    return true;
}
bool cargarGeneros(int generoCod[], string generoNombre[], int &cantGeneros) {
    int cod;
    string nombre;

    for (int i = 0; i < 8; i++) {
        cout << "\n--- Genero " << (i+1) << " de 8 ---" << endl;

        cout << "Codigo de genero (1-8): ";
        if (!leerEntero(cod)) {
            cout << "Error: debe ingresar un numero." << endl;
            return false;
        }

        if (cod < 1 || cod > 8) {
            cout << "Error: el codigo debe estar entre 1 y 8." << endl;
            return false;
        }

        for (int j = 0; j < i; j++) {
            if (generoCod[j] == cod) {
                cout << "Error: el codigo " << cod << " ya fue ingresado." << endl;
                return false;
            }
        }

        cout << "Nombre del genero: ";
        cin >> nombre;

        if (nombre == "") {
            cout << "Error: el nombre no puede estar vacio." << endl;
            return false;
        }

        generoCod[i] = cod;
        generoNombre[i] = nombre;
    }

    cantGeneros = 8;
    cout << "\nGeneros cargados con exito." << endl;
    return true;
}
bool existeGenero(int codigo, int generoCod[], int cantGeneros) {
    for (int i = 0; i < cantGeneros; i++) {
        if (generoCod[i] == codigo) {
            return true;
        }
    }
    return false;
}
bool cargarContenidos(int contCod[], string contTitulo[], char contTipo[], int contDuracion[], float contCalif[], int contGenero[], int &cantContenidos, int generoCod[], int cantGeneros) {
    int cod, duracion, genero;
    string titulo;
    char tipo;
    float calif;

    for (int i = 0; i < 15; i++) {
        cout << "\n--- Contenido " << (i+1) << " de 15 ---" << endl;

        cout << "Codigo de contenido (3 digitos): ";
        if (!leerEntero(cod)) {
            cout << "Error: debe ingresar un numero." << endl;
            return false;
        }
        if (cod < 100 || cod > 999) {
            cout << "Error: el codigo debe tener 3 digitos." << endl;
            return false;
        }
        for (int j = 0; j < i; j++) {
            if (contCod[j] == cod) {
                cout << "Error: el codigo " << cod << " ya fue ingresado." << endl;
                return false;
            }
        }

        cout << "Titulo: ";
        cin >> titulo;
        if (titulo == "") {
            cout << "Error: el titulo no puede estar vacio." << endl;
            return false;
        }

        cout << "Tipo (P/S/D): ";
        cin >> tipo;
        if (tipo != 'P' && tipo != 'S' && tipo != 'D') {
            cout << "Error: tipo invalido. Use P, S o D." << endl;
            return false;
        }

        cout << "Duracion (minutos): ";
        if (!leerEntero(duracion)) {
            cout << "Error: debe ingresar un numero." << endl;
            return false;
        }
        if (duracion <= 0) {
            cout << "Error: la duracion no puede ser 0 o negativa." << endl;
            return false;
        }

        cout << "Calificacion (1.0 a 5.0): ";
        cin >> calif;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Error: debe ingresar un numero." << endl;
            return false;
        }
        if (calif < 1.0 || calif > 5.0) {
            cout << "Error: la calificacion debe estar entre 1.0 y 5.0." << endl;
            return false;
        }

        cout << "Codigo de genero (1-8): ";
        if (!leerEntero(genero)) {
            cout << "Error: debe ingresar un numero." << endl;
            return false;
        }
        if (!existeGenero(genero, generoCod, cantGeneros)) {
            cout << "Error: el genero " << genero << " no existe en el lote cargado." << endl;
            return false;
        }

        contCod[i] = cod;
        contTitulo[i] = titulo;
        contTipo[i] = tipo;
        contDuracion[i] = duracion;
        contCalif[i] = calif;
        contGenero[i] = genero;
    }

    cantContenidos = 15;
    cout << "\nContenidos cargados con exito." << endl;
    return true;
}
