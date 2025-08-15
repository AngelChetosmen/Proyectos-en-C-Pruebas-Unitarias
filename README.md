# Proyectos en C con Pruebas Unitarias  
*Colección desarrollada por AngelChetosmen*  
Agosto 2025
Licencia: EUVA, consultar el repositorio. 

URL: 
``` 
https://github.com/AngelChetosmen/Licencia_y_Politicas_Generales_EUVA
```
---

## Índice

- [Calculadora en C con Pruebas Unitarias](#calculadora-en-c-con-pruebas-unitarias)  
- [Gestor de Tareas en C con Pruebas Unitarias](#gestor-de-tareas-en-c-con-pruebas-unitarias)  
- [Mini Sistema de Reservas (Cine)](#mini-sistema-de-reservas-cine)  
- [Estructura General del Workspace](#estructura-general-del-workspace)  
- [Contribuciones y Licencia](#contribuciones-y-licencia)  

---

## Calculadora en C con Pruebas Unitarias

> [!NOTE]  
> **Autor**: AngelChetosmen  
> **Tecnologías**: C, Unity Test Framework, GCC  
> **Fecha**: Agosto 2025  

Este proyecto fue desarrollado como ejemplo práctico de **Programación Estructurada en C** con énfasis en:  
✔️ Manejo de funciones modularizadas  
✔️ Pruebas unitarias con Unity  
✔️ Gestión de errores robusta  

> [!IMPORTANT]  
> **Requisitos:**  
> - Compilador GCC (v15.1.0 o superior)  
> - Framework Unity para pruebas unitarias  
> - Sistema operativo Windows/Linux  

Repositorio:  
```
https://github.com/AngelChetosmen/calculadora-c-unity.git
```

### 🚀 Características Principales

#### 🔢 Operaciones Implementadas

| Operación       | Función               | Manejo de errores       |
|-----------------|-----------------------|------------------------|
| Suma            | `sumar(a, b)`         | -                      |
| Resta           | `restar(a, b)`        | -                      |
| Multiplicación  | `multiplicar(a, b)`   | -                      |
| División        | `dividir(a, b, &err)` | División por cero       |
| Potencia        | `potencia(base, exp)` | -                      |
| Raíz cuadrada   | `raiz_cuadrada(x, &err)` | Números negativos   |
| Logaritmo       | `logaritmo(x, &err)`  | Valores ≤ 0            |

### 🧪 Sistema de Pruebas

- 100% cobertura de pruebas  
- Validación de resultados y códigos de error  
- Salida detallada en consola  

### 🛠️ Requisitos Técnicos

```
- Compilador GCC (v15.1.0+ recomendado)
- Unity Test Framework v2.5.0
- Sistema operativo Windows/Linux/macOS
- Git (para control de versiones)
```

### Estructura del Proyecto

```
Proyecto_Calculadora/
├── src/
│   ├── calculadora.h    # Interfaz pública
│   ├── calculadora.c    # Implementación
│   └── main.c          # Programa principal
├── tests/
│   ├── test_calculadora.c  # Casos de prueba
│   └── CMakeLists.txt      # Configuración (opcional)
├── unity/
│   ├── unity.h          # Framework
│   └── unity.c
├── .gitignore
└── README.md             # Este archivo
```

### Instalación y Uso

- Compilar programa principal:  
  ```
  gcc src/calculadora.c src/main.c -o bin/calculadora -Isrc -lm
  ./bin/calculadora
  ```

- Ejecutar pruebas unitarias:  
  ```
  gcc src/calculadora.c tests/test_calculadora.c unity/unity.c -o bin/tests -Isrc -Iunity -lm
  ./bin/tests
  ```

---

## Gestor de Tareas en C con Pruebas Unitarias

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)  
[![License: EUVA]](https://github.com/AngelChetosmen/Licencia_y_Politicas_Generales_EUVA)  
![C](https://img.shields.io/badge/C-Programming-blue.svg)  
![CMake](https://img.shields.io/badge/Build-CMake-brightgreen.svg)

> [!NOTE]  
> **Autor**: AngelChetosmen  
> **Versión**: 2.0.0  
> **Última actualización**: Agosto 2025  
> **Licencia**: EUVA (consultar repositorio)  

### 🚀 Características Principales

- ✅ Gestión completa de tareas (CRUD)  
- 📁 Persistencia en archivo `data/tareas.txt`  
- 🧪 100% cobertura con pruebas unitarias  

### 🏗 Estructura del Proyecto

```
Proyecto_Gestor_Tareas/
├── data/                # Datos persistentes (ignorado en Git)
├── src/                 # Código fuente
│   ├── tareas.h         # Interfaz
│   ├── tareas.c         # Implementación
│   └── main.c           # Programa principal
├── tests/               # Pruebas unitarias
│   └── test_tareas.c
├── unity/               # Framework de pruebas
│   ├── unity.h
│   └── unity.c
└── README.md             # Este archivo
```

> [!IMPORTANT]  
> *Nota:* Los componentes Unity y `CMakeLists.txt` no se incluyen en el repositorio. Se recomienda descargarlos directamente desde los repositorios oficiales.

### Ejecución del proyecto

- Programa principal:  
  ```
  ./build/gestor_tareas
  ```

- Pruebas unitarias:  
  ```
  ./build/test_tareas
  ```

---

## Mini Sistema de Reservas (Cine)

> [!NOTE]  
> El proyecto Mini Sistema de Reservas (Cine) ha sido desarrollado por:  
> - J.A. Vega Reyes (AngelChetosmen) – Autor y propietario del repositorio.  

Este proyecto refuerza la programación estructurada en C, haciendo uso de buen manejo de memoria y estructura modular. Se centra en:

- Gestión de estado en memoria (asientos reservados/libres).  
- Validación de reglas de negocio (no reservar asientos ocupados, control de cancelaciones).  
- Ejecución de pruebas unitarias con Unity Framework.  

> [!IMPORTANT]  
> Implementado y probado con:  
> - Lenguaje C (GCC 13.x o superior)  
> - Windows 10/11 (compatible también con Linux)  
> - Compilador MinGW o equivalente ANSI C  
> - Framework de pruebas Unity (última versión disponible)  

Repositorio:  
```
https://github.com/AngelChetosmen/Proyecto_Mini_Sistema_de_Reservas
```

> [!CAUTION]  
> La estructura de carpetas puede cambiar en futuras versiones. Por favor, revisar este README antes de ejecutar versiones nuevas.  

> [!WARNING]  
> La carpeta `unity/` debe contener el código fuente del framework Unity (`unity.c`, `unity.h`) para ejecutar pruebas unitarias, ya que no está incluido por licencia.

### Descripción

El sistema permite:

- Consultar disponibilidad de asientos (mapa con 0 libres y 1 ocupados).  
- Reservar asiento específico (filas y columnas).  
- Cancelar reservas existentes.  

Gestiona memoria dinámica para almacenar la sala y evita fugas al cerrar.

### Estructura del Proyecto

- `README.md`: Documentación principal  
- `src/`: Código fuente (`main.c`, `reservas.c`, `reservas.h`, `utilidades.c`, `utilidades.h`)  
- `data/`: Para futuros datos persistentes (actualmente vacía)  
- `bin/`: Ejecutables (`reservas.exe`, `test_reservas.exe`)  
- `tests/`: Pruebas unitarias (`test_reservas.c`)  
- `unity/`: Framework Unity (`unity.c`, `unity.h`)

### Instalación y Ejecución

```
git clone https://github.com/AngelChetosmen/Proyecto_Mini_Sistema_de_Reservas
gcc src/main.c src/reservas.c src/utilidades.c -o bin/reservas.exe
bin/reservas.exe
gcc tests/test_reservas.c src/reservas.c src/utilidades.c unity/unity.c -o bin/test_reservas.exe
bin/test_reservas.exe
```

---

## Estructura General del Workspace

La estructura del workspace donde se alojan los proyectos es la siguiente:

```
D:\Proyectos C - COBOL\
├── Notas/
├── Proyecto Calculadora/
├── Proyecto Gestor de Tareas/
├── Proyecto Mini Sistema de Reservas/
├── .gitignore
└── README.md  # Este archivo contenedor
```

Cada subcarpeta contiene el proyecto con su propia estructura y README.md.

---

## Contribuciones y Licencia

Las contribuciones son bienvenidas en todos los proyectos. Para cambios importantes, se recomienda abrir un issue para discusión previa.

Los proyectos están licenciados bajo la Licencia EUVA. Consulta los términos completos aquí:  
```
https://github.com/AngelChetosmen/Licencia_y_Politicas_Generales_EUVA
```

Este repositorio tiene fines educativos y busca facilitar la consulta y mejora del código, recomendando siempre citar la fuente original. Para hacer contribuciones contactar con el autor para una autorización permitida. 

---

¡Saludos! :D