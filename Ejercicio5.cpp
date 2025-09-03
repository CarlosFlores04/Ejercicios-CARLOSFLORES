#include <iostream>
using namespace std;

struct Estudiante {
    string nombre;
    int edad;
    double promedio;
};

void insertarEstudiantes(Estudiante* lista, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << ":\n";
        cout << "Nombre: "; cin >> lista[i].nombre;
        cout << "Edad: "; cin >> lista[i].edad;
        cout << "Promedio: "; cin >> lista[i].promedio;
    }
}

void mostrarEstudiantes(Estudiante* lista, int n) {
    cout << "\nLista de estudiantes:\n";
    for (int i = 0; i < n; i++) {
        cout << lista[i].nombre << " - Edad: " << lista[i].edad << ", Promedio: " << lista[i].promedio << endl;
    }
}

Estudiante mejorPromedio(Estudiante* lista, int n) {
    Estudiante mejor = lista[0];
    for (int i = 1; i < n; i++) {
        if (lista[i].promedio > mejor.promedio)
            mejor = lista[i];
    }
    return mejor;
}

int main() {
    int n;
    cout << "Ingrese numero de estudiantes: ";
    cin >> n;

    Estudiante* lista = new Estudiante[n];

    insertarEstudiantes(lista, n);
    mostrarEstudiantes(lista, n);

    Estudiante goat = mejorPromedio(lista, n);
    cout <<endl<< "Estudiante con mejor promedio es: " << goat.nombre <<" "<<goat.promedio <<endl;

    delete[] lista;
}
