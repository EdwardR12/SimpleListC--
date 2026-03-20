# SimpleList en C++

## 1. Descripción breve

Este proyecto implementa una **lista simplemente enlazada** utilizando **nodos** en **C++**.

### Estructura utilizada
La estructura principal es una **lista simple enlazada**, formada por nodos.  
Cada nodo almacena:
- un valor
- un puntero al siguiente nodo

La lista permite realizar operaciones básicas como:
- `add`
- `remove`
- `contains`
- `isEmpty`
- `iterator`

### Lenguaje de programación utilizado
El proyecto fue desarrollado en **C++**.

### Paradigma de programación utilizado
Se utiliza principalmente el paradigma de **programación orientada a objetos (POO)**, ya que se definen clases como:
- `Node`
- `SimpleList`

También se emplea programación genérica mediante el uso de **templates**.

---

## 2. Requerimientos de software

Para ejecutar este proyecto se necesita lo siguiente:

- **Visual Studio Code** (opcional, pero recomendado)
- **Compilador de C++**
  - En Windows: `g++` de MinGW o MSYS2
- **Extensión de C/C++ para VS Code** (si se trabaja desde VS Code)

### Configuración requerida
- Tener instalado un compilador compatible con C++
- Tener configurada la variable de entorno `PATH` para poder usar `g++` desde la terminal

### Versión de la herramienta
Se recomienda usar:
- **g++** con soporte para estándares modernos de C++
- por ejemplo: `g++ 11` o superior

Para verificar que el compilador está instalado, ejecutar:

```bash
g++ --version
```

---

## 3. Cómo se ejecuta la aplicación de prueba

1. Abrir la carpeta del proyecto en Visual Studio Code.
2. Abrir una terminal en la carpeta donde se encuentra `main.cpp`.
3. Compilar el proyecto con el siguiente comando:

```bash
g++ main.cpp -o main
```

4. Ejecutar el programa:

En Windows:
```bash
main.exe
```

En Linux o macOS:
```bash
./main
```

### Resultado esperado
La aplicación de prueba crea una lista enlazada, agrega elementos, verifica si existen, elimina un elemento y recorre la lista usando un iterador.
