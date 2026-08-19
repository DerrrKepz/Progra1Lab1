# Contexto del proyecto

## Objetivo

Estamos desarrollando una aplicación de consola en C++ para demostrar
los cuatro pilares de la Programación Orientada a Objetos.

## Entorno

- IDE: Visual Studio.
- Lenguaje: C++.
- Tipo de proyecto: aplicación de consola.
- Nivel del equipo: introductorio.

## Clases actuales

- Empleado: clase base con nombre, área, correo y métodos comunes.
- Desarrollador: empleado que programa en un lenguaje determinado.
- TecnicoSoporte: empleado que resuelve incidentes técnicos.
- Administrador: empleado que coordina tareas.

## Decisiones del diseño

- Los atributos se mantienen privados.
- Los objetos se inicializan mediante constructores.
- trabajar() es virtual en la clase base.
- Las clases derivadas sobrescriben trabajar() usando override.
- El polimorfismo se demuestra mediante punteros Empleado*.

## Forma de ayuda esperada

- Explicar primero la causa del problema.
- Señalar el archivo y la sección relacionados.
- Proponer el cambio mínimo necesario.
- No reescribir todo el proyecto.
- Formular una pregunta final para comprobar la comprensión.
