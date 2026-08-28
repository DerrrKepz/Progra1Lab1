#pragma once
#include "Usuario.h"

class Administrador : public Usuario {
public:
    Administrador(string nombre,
                  string apellidos,
                  string fechaNacimiento,
                  string direccion,
                  string correo);

    void acceder() const override;
    bool puedeAcceder() const override;
};
