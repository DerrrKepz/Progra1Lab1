#include "Premium.h"
#include <iostream>

Premium::Premium(string nombre,
                 string apellidos,
                 string fechaNacimiento,
                 string direccion,
                 string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo) {
}

void Premium::acceder() const {
    cout << "Premium ve contenido completo.\n";
}

bool Premium::puedeAcceder() const {
    return getActivo();
}
