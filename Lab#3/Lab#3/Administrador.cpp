#include "Administrador.h"
#include <iostream>

Administrador::Administrador(string nombre,
                             string apellidos,
                             string fechaNacimiento,
                             string direccion,
                             string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo) {
}

void Administrador::acceder() const {
    cout << "Administrador entra al panel de control.\n";
}

bool Administrador::puedeAcceder() const {
    return true;
}
