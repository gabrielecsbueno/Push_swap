<div align="center">

# 🔀 Push_Swap

### **push_swap** is a sorting algorithm project. The goal is to sort a stack of integers using only a restricted set of operations, with the fewest moves possible.

<br>

<img src="https://skillicons.dev/icons?i=c" height="48" alt="C">

![Operations](https://img.shields.io/badge/operations-11-brightgreen?style=flat-square)
![Algorithm](https://img.shields.io/badge/algorithm-Radix_Sort-blue?style=flat-square)
![Flags](https://img.shields.io/badge/cc-Wall_Wextra_Werror-A42E2B?style=flat-square)
![Platform](https://img.shields.io/badge/platform-Linux_%C2%B7_macOS-lightgrey?style=flat-square&logo=linux&logoColor=white)


[Português](README.pt.md) · **English** · [Español](README.es.md)

</div>

---

## 📌 Description

**push_swap** is a sorting algorithm project. The goal is to sort a stack of integers using only a restricted set of operations, with the fewest moves possible.

The program receives a list of integers as arguments and must sort them using only two stacks, `a` and `b`, and a set of predefined instructions to manipulate both stacks, printing to standard output the required sequence of operations to sort stack `a` in ascending order.

**Language:** C

---

## 🎮 Available operations

<div align="center">

| Operation | Description |
|:---------:|-------------|
| `sa` | Swap the two top elements of stack `a` |
| `sb` | Swap the two top elements of stack `b` |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the top of `b` onto the top of `a` |
| `pb` | Push the top of `a` onto the top of `b` |
| `ra` | Rotate stack `a` (first element moves to the bottom) |
| `rb` | Rotate stack `b` |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate stack `a` (last element moves to the top) |
| `rrb` | Reverse rotate stack `b` |
| `rrr` | `rra` and `rrb` at the same time |

</div>

---

## 🧠 Sorting strategy

- **2-5 elements**: specific algorithms optimized for each size
- **6+ elements**: Radix Sort adapted for stacks, operating bit by bit on the ranks (indices) of the numbers

---

## 💻 Compilation

```bash
make
```

---

## 🚀 Execution

```bash
# With separate arguments
./push_swap 4 2 7 1 3

# With a string of numbers
./push_swap "4 2 7 1 3"
```

---

## ✅ Verification (with checker)

```bash
ARG="4 2 7 1 3"; ./push_swap $ARG | ./checker_Mac $ARG
```

Returns OK if the list was sorted, otherwise returns KO.

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

Returns the number of operations executed.

---

## ⚠️ Error

If no parameters are specified, the program displays nothing and returns to the prompt.
However, the program prints `Error` in case of:

- An argument that is not an integer

```bash
./push_swap 10 3 a 35 80 -3
```

- An argument that exceeds integer limits

```bash
./push_swap -39 9430229388784 493 27 3
```

- Duplicate values detected

```bash
./push_swap 10 3 -7 35 80 -7
```

- Mixed string and integer arguments

```bash
./push_swap "5 90 37" -13 445 "-39 145 390" 0
```

---

## 🧹 Cleanup

```bash
make clean   # removes compiled objects
make fclean  # removes objects and the executable
make re      # recompiles everything
```

---

## 🏗️ Project structure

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

## 📚 References

- [push_swap tester](https://github.com/LeoFu9487/push_swap_tester) — tool for testing operations
- [Article: Radix Sort](https://en.wikipedia.org/wiki/Radix_sort) — explanation of the base algorithm used
- [Video: Radix Sort](https://youtu.be/W_euZjKoHkM?si=fVn5uNJa7wr7UkGJ) — explanation of the base algorithm used
- 42 Docs — push_swap subject

---

<div align="center">

![42](https://img.shields.io/badge/42-push__swap-000000?style=for-the-badge&logo=42&logoColor=white)

</div>
