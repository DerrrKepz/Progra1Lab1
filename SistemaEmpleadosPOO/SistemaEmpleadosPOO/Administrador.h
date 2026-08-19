#pragma once

#include "Empleado.h"

class Administrador : public Empleado
{
public:
    Administrador(std::string nombre);

    void trabajar() const override;
};
