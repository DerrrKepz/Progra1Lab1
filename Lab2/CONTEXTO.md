# CONTEXTO.md - Lab2: POO en C++

## Descripcion
Proyecto de consola en C++ que demuestra los cuatro pilares de la programacion
orientada a objetos: encapsulamiento, abstraccion, herencia y polimorfismo,
mediante una jerarquia de clases de empleados.

## Estructura del proyecto
- `Lab2.cpp` (main): crea objetos y demuestra el polimorfismo con un arreglo de punteros `Empleado*`.
- `Empleado.h` / `Empleado.cpp`: clase base. Atributos privados `nombre` y `area`,
  getters/setters, `mostrarInformacion()`, `trabajar()` virtual y destructor virtual.
- `Desarrollador.h` / `Desarrollador.cpp`: clase derivada de `Empleado`, con `lenguajePrincipal`.
- `TecnicoSoporte.h` / `TecnicoSoporte.cpp`: clase derivada de `Empleado`.
- `Administrador.h` / `Administrador.cpp`: clase derivada de `Empleado`.
- `Lab2.vcxproj`: proyecto MSBuild de Visual Studio 2022 (v145, C++20).

## Los cuatro pilares en este proyecto
1. **Encapsulamiento**: los atributos `nombre` y `area` son `private` en `Empleado.h`.
   Se modifican solo a traves de metodos controlados (`setNombre`, `setArea`).
2. **Abstraccion**: al llamar `mostrarInformacion()` o `trabajar()` no se necesita
   saber como estan implementados internamente; se usa la interfaz publica.
3. **Herencia**: `Desarrollador`, `TecnicoSoporte` y `Administrador` heredan de
   `Empleado` y reutilizan `getNombre()`, `getArea()` y `mostrarInformacion()`.
4. **Polimorfismo**: el arreglo `Empleado* equipo[]` guarda punteros a las tres
   clases; el mismo `empleado->trabajar()` ejecuta la version correcta segun el
   objeto real gracias a `virtual` y `override`.

## Como compilar y ejecutar
Opcion A (Visual Studio): abrir `Lab2.slnx` y presionar Ctrl + F5 (Iniciar sin depurar).
Opcion B (linea de comandos):
```
"C:\Program Files\Microsoft Visual Studio\18\Community\MSBuild\Current\Bin\MSBuild.exe" Lab2.slnx -p:Configuration=Debug -p:Platform=x64
.\x64\Debug\Lab2.exe
```

## Salida esperada
```
Nombre: Ana | Area: Desarrollo
Ana esta programando en C++.
Nombre: Carlos | Area: Soporte
Carlos esta resolviendo un incidente tecnico.
Nombre: Luis | Area: Administracion
Luis esta coordinando tareas del equipo.
```

## Notas de diagnostico (casos del paso 9)
- Si se quita `virtual` de `trabajar()` en `Empleado.h`, el enlace deja de ser
  dinamico y pasa a ser estatico: el compilador resuelve la llamada con el tipo
  declarado (`Empleado*`) y se ejecuta siempre la version base.
- Si `Desarrollador::trabajar()` se declara sin `const`, ya no coincide con la
  firma virtual de la base y el compilador emite un error de override.
- Cada `.cpp` debe incluir su propio `.h`; si falta un `#include`, el compilador
  no conoce la declaracion de la clase y muestra errores de "identificador no definido".
