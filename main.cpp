#include <iostream>
#include "funciones.h"
using namespace std;

int main()
{
    int opcion;

    // Lote 1: Generos
    int generoCod[8];
    string generoNombre[8];
    int cantGeneros = 0;
    bool generosC = false;

    // Lote 2: Contenidos
    int contCod[15];
    string contTitulo[15];
    char contTipo[15];
    int contDuracion[15];
    float contCalif[15];
    int contGenero[15];
    int cantContenidos = 0;
    bool contenidosC = false;

    // Lote 3: Suscriptores
    int susCod[12];
    string susNombre[12];
    char susPlan[12];
    int susPantallas[12];
    int cantSus = 0;
    bool suscriptoresC = false;

    // Vectores de resultados para reportes
    int repPorContenido[15] = {0};
    int repCompletadas[15] = {0};
    int repPorPlan[3] = {0};
    int repPorGeneroDia[8][7] = {0};
    int repPorSuscriptor[12] = {0};
    bool reproduccionesC = false;

    do
    {
        mostrarMenu();
        cin >> opcion;

        switch(opcion)
        {
        case 1:
            generosC = cargarGeneros(generoCod, generoNombre, cantGeneros);
            break;
        case 2:
            if (!generosC)
            {
                cout << "Error: primero debe cargar el lote de generos." << endl;
                break;
            }
            contenidosC = cargarContenidos(contCod, contTitulo, contTipo, contDuracion, contCalif, contGenero, cantContenidos, generoCod, cantGeneros);
            break;
        case 3:
            cout << "Cargar suscriptores (proximamente)" << endl;
            break;
        case 4:
            cout << "Cargar reproducciones (proximamente)" << endl;
            break;
        case 5:
            cout << "Ver reportes (proximamente)" << endl;
            break;
        case 0:
            cout << "Saliendo..." << endl;
            break;
        default:
            cout << "Opcion invalida" << endl;
        }
    }
    while(opcion != 0);

    return 0;
}
