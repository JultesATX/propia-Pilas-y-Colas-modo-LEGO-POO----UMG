#include <iostream>
using namespace std;

/**
 * @file main.cpp
 * @brief Clase que representa un nodo individual de una estructura lineal.
 * @class Nodo
 * @author Julian
 * @date 16/05/2026
 */

class Nodo {
public:
    int valor;
    Nodo* siguiente;

    /**
     * @brief Constructor que inicializa el nodo con un valor y coloca el puntero en nullptr.
     * @param _valor Valor entero que se asignara al nodo.
     */
    Nodo(int _valor) {
        valor = _valor;
        siguiente = nullptr;
    }
};

//----------------------------//
// SECCION DE LA PILA CON POO //
//----------------------------//

/**
 * @class Pila
 * @brief Clase que gestiona una estructura de datos de tipo Pila/LIFO.
 */
class Pila {
private:
    Nodo* cabeza;

public:
    /**
     * @brief Constructor que establece el puntero cabeza como nullptr.
     */
    Pila() {
        cabeza = nullptr;
    }

    /**
     * @brief Añade un nuevo elemento en la parte superior de la pila.
     * @param numero Numero entero que se desea insertar.
     */
    void push(int numero) {
        Nodo* nuevo = new Nodo(numero);
        nuevo->siguiente = cabeza;
        cabeza = nuevo;
    }

    /**
     * @brief Elimina el nodo que se encuentra en la cabeza si la pila no esta vacia.
     */
    void pop() {
        if (cabeza == nullptr) {
            return;
        }
        Nodo* temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }

    /**
     * @brief Recorre la pila desde la cabeza e imprime todos los valores en pantalla.
     */
    void mostrar() {
        Nodo* actual = cabeza;
        while (actual != nullptr) {
            cout << actual->valor << " ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }

    /**
     * @brief Destructor que asegura la memoria se libere adecuadamente al finalizar el ciclo de vida del objeto.
     */
    ~Pila() {
        while (cabeza != nullptr) {
            pop();
        }
    }
};

//----------------------------//
// SECCION DE LA COLA CON POO //
//----------------------------//

/**
 * @class Cola
 * @brief Clase que gestiona una estructura de datos de tipo Cola/FIFO.
 */
class Cola {
private:
    Nodo* frente;
    Nodo* final;

public:
    /**
     * @brief Constructor que establece los punteros frente y final en nullptr.
     */
    Cola() {
        frente = nullptr;
        final = nullptr;
    }

    /**
     * @brief Agrega un nuevo elemento al final de la cola.
     * @param valor Numero entero que se desea insertar.
     */
    void push(int valor) {
        Nodo* nuevo = new Nodo(valor);
        if (frente == nullptr) {
            frente = nuevo;
            final = nuevo;
        } else {
            final->siguiente = nuevo;
            final = nuevo;
        }
    }

    /**
     * @brief Elimina el nodo que se encuentra en el frente si la cola no esta vacia.
     */
    void pop() {
        if (frente == nullptr) {
            return;
        }
        Nodo* temp = frente;
        frente = frente->siguiente;
        delete temp;

        if (frente == nullptr) {
            final = nullptr;
        }
    }

    /**
     * @brief Recorre la cola desde el frente y muestra todos los valores en pantalla.
     */
    void mostrar() {
        Nodo* actual = frente;
        while (actual != nullptr) {
            cout << actual->valor << " ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }

    /**
     * @brief Destructor que asegura que la memoria se libere adecuadamente al finalizar el ciclo de vida del objeto.
     */
    ~Cola() {
        while (frente != nullptr) {
            pop();
        }
    }
};

//-------------------//
// FUNCION PRINCIPAL //
//-------------------//

/**
 * @brief Funcion principal del programa donde se realizan las pruebas de Pila y Cola.
 * @return 0 al finalizar la ejecucion correctamente.
 */
int main() {
    // Pruebas para la clase Pila
    cout << "--- Pruebas de Pila ---" << endl;
    Pila miPila;

    miPila.push(4);
    miPila.push(10);
    miPila.push(8);
    miPila.push(12);
    miPila.push(5);

    cout << "Contenido de la pila: ";
    miPila.mostrar();

    miPila.pop();
    cout << "Contenido de la pila despues de pop: ";
    miPila.mostrar();
    cout << endl;

    // Pruebas para la clase Cola
    cout << "--- Pruebas de Cola ---" << endl;
    Cola miCola;

    miCola.push(4);
    miCola.mostrar();

    miCola.push(10);
    miCola.mostrar();

    miCola.push(8);
    miCola.mostrar();

    miCola.pop();
    cout << "Contenido de la cola despues de pop: ";
    miCola.mostrar();

    return 0;
}