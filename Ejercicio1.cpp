#include <iostream>
using namespace std;

double calcPromedio(double notas[], int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) suma += notas[i];
    return (double)suma / n;
}

void conteoAprobados(double notas[], int n, int &aprobao, int &reprobao) {
    aprobao = reprobao = 0;
    for (int i = 0; i < n; i++) {
        if (notas[i] >= 6) aprobao++;
        else reprobao++;
    }
}

int main() {
    int n;
    cout << "Digite el numero de estudiantes: ";
    cin >> n;

    double notas[n];
    for (int i = 0; i < n; i++) {
        cout << "Nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }

    cout << "Promedio de notas: " << calcPromedio(notas, n) << endl;

    int aprobaos, reprobaos;
    conteoAprobados(notas, n, aprobaos, reprobaos);
    cout << "Aprobados: " << aprobaos << ", Reprobados: " << reprobaos << endl;
}
    