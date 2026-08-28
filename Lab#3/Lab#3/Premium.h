#pragma once
#include "Usuario.h"

class Premium : public Usuario {
public:
    Premium(string nombre,
            string apellidos,
            string fechaNacimiento,
            string direccion,
            string correo);

    void acceder() const override;
    bool puedeAcceder() const override;
};
