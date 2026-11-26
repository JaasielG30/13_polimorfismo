#include <iostream>
using namespace std;

class Vector {
    private:
        float x;
        float y;

    public:
        // Constructor
        Vector(float x = 0, float y = 0);

        // Operadores binarios
        Vector operator+(Vector& v);
        Vector operator-(Vector& v);

        // Operador unario
        Vector operator-();

        // Operador de salida
        friend ostream& operator<<(ostream& os, Vector v);
};