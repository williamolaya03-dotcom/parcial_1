//William David Olaya Rojas, Jose Manuel Vargas Hernandez
#include <iostream>
#include <cmath>

// Definir la estructura de un punto en 2D
struct Point 
{
    double x, y;
};

// Función para calcular magnitud asociada al vector de un punto p1

double calcularMagnitud(const Point &p1)
{
    return sqrt(pow(p1.x, 2) + pow(p1.y, 2));
}

// Función para leer las coordenadas de varios puntos
void leerPuntos(Point puntos[], int n) 
{
    char respuesta;
    std::cout << "¿Desea ingresar los puntos manualmente? (s/n): ";
    std::cin >> respuesta;

    // Verificar si la respuesta es 's' o 'n', considerando mayúsculas
    if (respuesta == 's' || respuesta == 'S') 
    {
        for (int i = 0; i < n; i++) 
        {
            std::cout << "Ingrese las coordenadas del punto " << i + 1 << " (x y): ";
            std::cin >> puntos[i].x >> puntos[i].y;
        }
    } else 
    {
        // Usar puntos predeterminados
        std::cout << "Usando puntos predeterminados...\n";
        if (n >= 4) {
            puntos[0] = {0, 0};   // Punto 1 (0, 0)
            puntos[1] = {3, 4};   // Punto 2 (3, 4)
            puntos[2] = {6, 8};   // Punto 3 (6, 8)
            puntos[3] = {9, 12};  // Punto 4 (9, 12)
        } else 
        {
            for (int i = 0; i < n; i++) {
                puntos[i] = {static_cast<double>(i), static_cast<double>(i)}; 
            }
        }
    }
}

// Función para calcular la mayor magnitud y devolver el índice
double calcularMayorMagnitud(Point puntos[], int n, int &indiceMayorMagnitud)
{
    double mayorMagnitud = calcularMagnitud(puntos[0]);
    indiceMayorMagnitud = 0;

    for (int i = 1; i < n; i++) {
        double magnitud = calcularMagnitud(puntos[i]);
        if (magnitud > mayorMagnitud) {
            mayorMagnitud = magnitud;
            indiceMayorMagnitud = i;
        }
    }
    return mayorMagnitud;
}

// Función para mostrar el punto con mayor magnitud y sus coordenadas
void mostrarResultado(Point puntos[], int indiceMayorMagnitud, double magnitud) {
    std::cout << "\nEl punto de mayor magnitud es: ("<< puntos[indiceMayorMagnitud].x << ", " << puntos[indiceMayorMagnitud].y << ")\n";
    std::cout << "La magnitud de este punto es: " << magnitud << std::endl;
}

int main() {
    int n;

    std::cout << "Ingrese el número de puntos (mínimo 2): ";
    std::cin >> n;

    if (n < 2) {
        std::cout << "Se necesitan al menos 2 puntos para calcular las magnitudes.\n";
        return 1;
    }

    Point puntos[n]; // Arreglo de estructuras para almacenar las coordenadas (x, y)

    // Leer los puntos (manual o predeterminado)
    leerPuntos(puntos, n);

    // Calcular mayor magnitud
    int indiceMayorMagnitud;
    double mayorMagnitud = calcularMayorMagnitud(puntos, n, indiceMayorMagnitud);

    // Mostrar el resultado
    mostrarResultado(puntos, indiceMayorMagnitud, mayorMagnitud);

    return 0;
}
