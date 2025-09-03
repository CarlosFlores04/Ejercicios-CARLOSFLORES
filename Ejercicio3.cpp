#include <iostream>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    double precio;
    int cantidad;
};

void agregarProducto(Producto inventario[], int &n) {
    cout << "Codigo: "; cin >> inventario[n].codigo;
    cout << "Nombre: "; cin >> inventario[n].nombre;
    cout << "Precio: "; cin >> inventario[n].precio;
    cout << "Cantidad: "; cin >> inventario[n].cantidad;
    n++;
}

Producto* buscarProducto(Producto inventario[], int n, int codigo) {
    for (int i = 0; i < n; i++) {
        if (inventario[i].codigo == codigo)
            return &inventario[i];
    }
    return nullptr;
}

double valorTotal(Producto inventario[], int n) {
    double total = 0;
    for (int i = 0; i < n; i++) {
        total += inventario[i].precio * inventario[i].cantidad;
    }
    return total;
}

int main() {
    const int MAX = 100;
    Producto inventario[MAX];
    int n = 0, opcion;

    do {
        cout << "1. Agregar producto"<<endl<<"2. Buscar producto"<<endl<<"3. Valor inventario"<<endl<<"4. Salir"<<endl<<"Opcion: "<<endl;
        cin >> opcion;

        if (opcion == 1) {
            agregarProducto(inventario, n);
        } else if (opcion == 2) {
            int codigo;
            cout << "Ingrese codigo: "; cin >> codigo;
            Producto* p = buscarProducto(inventario, n, codigo);
            if (p) cout << "Encontrado: " << p->nombre << " - $" << p->precio << endl;
            else cout << "No encontrado.\n";
        } else if (opcion == 3) {
            cout << "Valor total inventario: $" << valorTotal(inventario, n) << endl;
        }
    } while (opcion != 4);
}
