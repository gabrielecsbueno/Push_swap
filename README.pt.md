<div align="center">

# 🔀 Push_Swap

### O **push_swap** é um projeto de algoritmo de ordenação. O objetivo é ordenar uma pilha de números inteiros usando apenas um conjunto restrito de operações, com o menor número de movimentos possível.

<br>

<img src="https://skillicons.dev/icons?i=c" height="48" alt="C">

![Operações](https://img.shields.io/badge/opera%C3%A7%C3%B5es-11-brightgreen?style=flat-square)
![Algoritmo](https://img.shields.io/badge/algoritmo-Radix_Sort-blue?style=flat-square)
![Flags](https://img.shields.io/badge/cc-Wall_Wextra_Werror-A42E2B?style=flat-square)
![Plataforma](https://img.shields.io/badge/plataforma-Linux_%C2%B7_macOS-lightgrey?style=flat-square&logo=linux&logoColor=white)


**Português** · [English](README.md) · [Español](README.es.md)

</div>

---

## 📌 Descrição

O **push_swap** é um projeto de algoritmo de ordenação. O objetivo é ordenar uma pilha de números inteiros usando apenas um conjunto restrito de operações, com o menor número de movimentos possível.

O programa recebe uma lista de inteiros como argumento e precisa ordena-los utilizando apenas duas pilhas, `a` e `b`, e um conjunto de instruções pré determinadas para manipular ambas as pilhas, imprimindo na saída padrão a sequência de operações necessária em ordem crescente na pilha `a`.

**Linguagem:** C

---

## 🎮 Operações disponíveis

<div align="center">

| Operação | Descrição |
|:--------:|-----------|
| `sa` | Traca os dois primeiros elementos da pilha `a` |
| `sb` | Troca os dois primeiros elementos da pilha `b` |
| `ss` | `sa` e `sb` ao mesmo tempo |
| `pa` | Empurra o topo de `b` para o topo de `a` |
| `pb` | Empurra o topo de `a` para o topo de `b` |
| `ra` | Rotaciona a pilha `a` (o primeiro elemento vai para o fim) |
| `rb` | Rotaciona a pilha `b` |
| `rr` | `ra` e `rb` ao mesmo tempo |
| `rra` | Rotação reversa da pilha `a` (o último elemento vai para o topo) |
| `rrb` | Rotação reversa da pilha `b` |
| `rrr` | `rra` e `rrb` ao mesmo tempo |

</div>

---

## 🧠 Estratégia de ordenação

- **2-5 elementos**: algoritmos específicos e otimizados para cada tamanho
- **6+ elementos**: Radix Sort adaptado para pilhas, operando bit a bit sobre os ranks (índices) dos números

---

## 💻 Compilação

```bash
make
```

---

## 🚀 Execução

```bash
# Com argumentos separados
./push_swap 4 2 7 1 3

# Com uma string de números
./push_swap "4 2 7 1 3"
```

---

## ✅ Verificação (com checker)

```bash
ARG="4 2 7 1 3"; ./push_swap $ARG | ./checker_Mac $ARG
```

Retorna OK se a lista foi ordenada, caso contrario retorna KO.

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

Retorna a quantidade de manipulações executadas.

---

## ⚠️ Error

Caso nenhum parâmetro for especificado, o programa não exibe nada e retorna ao prompt.
No entando o programa imprime `Error` em caso de :

- Algum argumento não ser inteiro

```bash
./push_swap 10 3 a 35 80 -3
```

- Algum argumento exceder o limite de inteiros

```bash
./push_swap -39 9430229388784 493 27 3
```

- Detectar a presença de duplicatas

```bash
./push_swap 10 3 -7 35 80 -7
```

- Em caso de algumentos do tipo strings e int são misturados

```bash
./push_swap "5 90 37" -13 445 "-39 145 390" 0
```

---

## 🧹 Limpeza

```bash
make clean   # remove objetos compilados
make fclean  # remove objetos e o executável
make re      # recompila tudo
```

---

## 🏗️ Estrutura do projeto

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

## 📚 Referências

- [Teste push_swap](https://github.com/LeoFu9487/push_swap_tester) — ferramenta para testar as operações
- [Artigo: Radix Sort](https://en.wikipedia.org/wiki/Radix_sort) — explicação do algoritmo base utilizado
- [Video: Radix Sort](https://youtu.be/W_euZjKoHkM?si=fVn5uNJa7wr7UkGJ) — explicação do algoritmo base utilizado
- 42 Docs — push_swap subject

---

<div align="center">

![42](https://img.shields.io/badge/42-push__swap-000000?style=for-the-badge&logo=42&logoColor=white)

</div>
