#include <iostream>
#define MaxTam 10
using namespace std;
typedef int TipoDato;

int main() {
    TipoDato datos[MaxTam];      
    int siguiente[MaxTam];       
    bool usado[MaxTam] = {};     
    int cabeza = -1;             
    char respuesta;

    
    auto espacioLibre = [&]() {
        for (int i = 0; i < MaxTam; i++)
            if (!usado[i]) return i;
        return -1;
        };

    
    cout << "Desea agregar elementos? (s/n): ";
    cin >> respuesta;

    while (respuesta == 's' || respuesta == 'S') {
        int i = espacioLibre();
        if (i == -1) { cout << "Lista llena." << endl; break; }

        cout << "Ingrese elemento: ";
        cin >> datos[i];
        siguiente[i] = -1;
        usado[i] = true;

        
        if (cabeza == -1) {
            cabeza = i;
        }
        else {
            int actual = cabeza;
            while (siguiente[actual] != -1)
                actual = siguiente[actual];
            siguiente[actual] = i;
        }

        cout << "Elemento agregado. Desea agregar otro? (s/n): ";
        cin >> respuesta;
    }

    
    if (cabeza == -1) {
        cout << "La lista esta vacia." << endl;
        return 0;
    }

    
    cout << "Primer elemento: " << datos[cabeza] << endl;

    
    int temp = cabeza;
    cabeza = siguiente[cabeza];
    usado[temp] = false;
    cout << "Primer elemento eliminado." << endl;

    
    cout << "Lista actual: ";
    int actual = cabeza;
    while (actual != -1) {
        cout << datos[actual] << " ";
        actual = siguiente[actual];
    }
    cout << endl;

    return 0;
}