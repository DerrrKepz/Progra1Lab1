#include "Desarrollador.h"
#include "TecnicoSoporte.h"
#include "Administrador.h"
#include <iostream>

int main()
{
    Desarrollador desarrollador("Ana", "C++");
    TecnicoSoporte tecnico("Carlos");
    Administrador administrador("Laura");

    Empleado* equipo[] = {
        &desarrollador,
        &tecnico,
        &administrador
    };

    for (Empleado* empleado : equipo)
    {
        empleado->mostrarInformacion();
        empleado->trabajar();
        std::cout << '\n';
    }

    return 0;
}
