#include "Usuario.h"

Usuario::Usuario(string nombre,
                 string apellidos,
                 string fechaNacimiento,
                 string direccion,
                 string correo)
    : nombre(nombre), apellidos(apellidos), fechaNacimiento(fechaNacimiento),
      direccion(direccion), correo(correo), activo(true) {
}

string Usuario::getNombre() const { return nombre; }
string Usuario::getApellidos() const { return apellidos; }
string Usuario::getFechaNacimiento() const { return fechaNacimiento; }
string Usuario::getDireccion() const { return direccion; }
string Usuario::getCorreo() const { return correo; }
bool Usuario::getActivo() const { return activo; }

void Usuario::setCorreo(string nuevoCorreo) { correo = nuevoCorreo; }
void Usuario::setActivo(bool nuevoEstado) { activo = nuevoEstado; }

void Usuario::acceder() const {
}

bool Usuario::puedeAcceder() const {
    return activo;
}
