#pragma once
#include <string>

using namespace std;

class Usuario {
private:
    string nombre;
    string apellidos;
    string fechaNacimiento;
    string direccion;
    string correo;
    bool activo;

public:
    Usuario(string nombre,
            string apellidos,
            string fechaNacimiento,
            string direccion,
            string correo);

    string getNombre() const;
    string getApellidos() const;
    string getFechaNacimiento() const;
    string getDireccion() const;
    string getCorreo() const;
    bool getActivo() const;

    void setCorreo(string nuevoCorreo);
    void setActivo(bool nuevoEstado);

    virtual void acceder() const;
    virtual bool puedeAcceder() const;
};
