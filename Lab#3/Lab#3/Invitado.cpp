#include "Invitado.h"
#include <iostream>

Invitado::Invitado(string nombre,
                   string apellidos,
                   string fechaNacimiento,
                   string direccion,
                   string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo) {
}

void Invitado::acceder() const {
    cout << "Invitado ve contenido limitado.\n";
}

bool Invitado::puedeAcceder() const {
    return getActivo();
}
