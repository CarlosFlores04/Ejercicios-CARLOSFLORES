#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 5;

void rellenarMatriz(int m[N][N]) {
    srand(time(0));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            m[i][j] = rand() % 100;
}

void sumarFilasColumnas(int m[N][N]) {
    cout << "\nSuma de filas:\n";
    for (int i = 0; i < N; i++) {
        int suma = 0;
        for (int j = 0; j < N; j++) suma += m[i][j];
        cout << "Fila " << i << ": " << suma << endl;
    }

    cout << "\nSuma de columnas:\n";
    for (int j = 0; j < N; j++) {
        int suma = 0;
        for (int i = 0; i < N; i++) suma += m[i][j];
        cout << "Columna " << j << ": " << suma << endl;
    }
}

void mayorElemento(int m[N][N]) {
    int mayor = m[0][0], fila = 0, col = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (m[i][j] > mayor) {
                mayor = m[i][j];
                fila = i; col = j;
            }
        }
    }
    cout << "\nMayor elemento: " << mayor << " en posicion [" << fila << "][" << col << "]\n";
}

int main() {
    int matriz[N][N];
    rellenarMatriz(matriz);
    sumarFilasColumnas(matriz);
    mayorElemento(matriz);
}
