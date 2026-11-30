<div align="center">

# 🔀 Push_Swap

### **push_swap** es un proyecto de algoritmo de ordenamiento. El objetivo es ordenar una pila de números enteros usando únicamente un conjunto restringido de operaciones, con el menor número de movimientos posible.

<br>

<img src="https://skillicons.dev/icons?i=c" height="48" alt="C">

![Operaciones](https://img.shields.io/badge/operaciones-11-brightgreen?style=flat-square)
![Algoritmo](https://img.shields.io/badge/algoritmo-Radix_Sort-blue?style=flat-square)
![Flags](https://img.shields.io/badge/cc-Wall_Wextra_Werror-A42E2B?style=flat-square)
![Plataforma](https://img.shields.io/badge/plataforma-Linux_%C2%B7_macOS-lightgrey?style=flat-square&logo=linux&logoColor=white)


[Português](README.pt.md) · [English](README.md) · **Español**

</div>

---

## 📌 Descripción

**push_swap** es un proyecto de algoritmo de ordenamiento. El objetivo es ordenar una pila de números enteros usando únicamente un conjunto restringido de operaciones, con el menor número de movimientos posible.

El programa recibe una lista de enteros como argumento y necesita ordenarlos utilizando únicamente dos pilas, `a` y `b`, y un conjunto de instrucciones predeterminadas para manipular ambas pilas, imprimiendo en la salida estándar la secuencia de operaciones necesaria en orden ascendente en la pila `a`.

**Lenguaje:** C

---

## 🎮 Operaciones disponibles

<div align="center">

| Operación | Descripción |
|:---------:|-------------|
| `sa` | Intercambia los dos primeros elementos de la pila `a` |
| `sb` | Intercambia los dos primeros elementos de la pila `b` |
| `ss` | `sa` y `sb` al mismo tiempo |
| `pa` | Empuja el tope de `b` al tope de `a` |
| `pb` | Empuja el tope de `a` al tope de `b` |
| `ra` | Rota la pila `a` (el primer elemento va al final) |
| `rb` | Rota la pila `b` |
| `rr` | `ra` y `rb` al mismo tiempo |
| `rra` | Rotación inversa de la pila `a` (el último elemento va al tope) |
| `rrb` | Rotación inversa de la pila `b` |
| `rrr` | `rra` y `rrb` al mismo tiempo |

</div>

---

## 🧠 Estrategia de ordenamiento

- **2-5 elementos**: algoritmos específicos y optimizados para cada tamaño
- **6+ elementos**: Radix Sort adaptado para pilas, operando bit a bit sobre los ranks (índices) de los números

---

## 💻 Compilación

```bash
make
```

---

## 🚀 Ejecución

```bash
# Con argumentos separados
./push_swap 4 2 7 1 3

# Con una cadena de números
./push_swap "4 2 7 1 3"
```

---

## ✅ Verificación (con checker)

```bash
ARG="4 2 7 1 3"; ./push_swap $ARG | ./checker_Mac $ARG
```

Retorna OK si la lista fue ordenada, de lo contrario retorna KO.

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

Retorna la cantidad de manipulaciones ejecutadas.

---

## ⚠️ Error

Si no se especifica ningún parámetro, el programa no muestra nada y regresa al prompt.
Sin embargo, el programa imprime `Error` en caso de:

- Que algún argumento no sea un entero

```bash
./push_swap 10 3 a 35 80 -3
```

- Que algún argumento exceda el límite de enteros

```bash
./push_swap -39 9430229388784 493 27 3
```

- Detectar la presencia de duplicados

```bash
./push_swap 10 3 -7 35 80 -7
```

- Que se mezclen argumentos de tipo string e int

```bash
./push_swap "5 90 37" -13 445 "-39 145 390" 0
```

---

## 🧹 Limpieza

```bash
make clean   # elimina los objetos compilados
make fclean  # elimina los objetos y el ejecutable
make re      # recompila todo
```

---

## 🏗️ Estructura del proyecto

```bash
push_swap/
├── includes/
│   └── includes.h
├── src/
│   ├── algorithms/
│   │   ├── sort_radix.c
│   │   └── sort_small.c
│   ├── libft/
│   │   ├── ft_atoi.c
│   │   ├── ft_split.c
│   │   └── ft_strlen.c
│   ├── operations/
│   │   ├── push.c
│   │   ├── reverse_rotate.c
│   │   ├── rotate.c
│   │   └── swap.c
│   ├── parsing/
│   │   ├── convert_num.c
│   │   ├── input_parser.c
│   │   └── input_validator.c
│   ├── utils/
│   │   └── free_memory.c
│   └── main.c
└── Makefile
```

---

## 📚 Referencias

- [Tester push_swap](https://github.com/LeoFu9487/push_swap_tester) — herramienta para probar las operaciones
- [Artículo: Radix Sort](https://en.wikipedia.org/wiki/Radix_sort) — explicación del algoritmo base utilizado
- [Video: Radix Sort](https://youtu.be/W_euZjKoHkM?si=fVn5uNJa7wr7UkGJ) — explicación del algoritmo base utilizado
- 42 Docs — push_swap subject

---

<div align="center">

![42](https://img.shields.io/badge/42-push__swap-000000?style=for-the-badge&logo=42&logoColor=white)

</div>
