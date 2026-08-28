#pragma once
#include "Usuario.h"

class Invitado : public Usuario {
public:
    Invitado(string nombre,
             string apellidos,
             string fechaNacimiento,
             string direccion,
             string correo);

    void acceder() const override;
    bool puedeAcceder() const override;
};
