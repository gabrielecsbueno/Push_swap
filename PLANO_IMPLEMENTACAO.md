# Implementação Push_swap

### **Fase 1: Configuração da Estrutura do Projeto**

```
push-swap/
├── Makefile
├── includes/
│   └── includes.h
├── src/
│   ├── main.c
│   ├── operations/
│   │   ├── swap.c (sa, sb, ss)
│   │   ├── push.c (pa, pb)
│   │   ├── rotate.c (ra, rb, rr)
│   │   └── reverse_rotate.c (rra, rrb, rrr)
│   ├── parsing/
│   │   ├── input_parser.c
│   │   └── input_validator.c
│   ├── algorithms/
│   │   ├── sort_small.c (2-5 elementos)
│   │   ├── sort_large.c (100-500 elementos)
│   │   └── sort_utils.c
│   └── utils/
│       ├── stack_utils.c
│       ├── error_handling.c
│       └── free_memory.c
└── bonus/
    └── checker.c
```

### **Fase 2: Implementação das Operações Básicas de Pilha**

Implementar as 11 operações obrigatórias:

- **Operações de swap**: `sa`, `sb`, `ss`
- **Operações de push**: `pa`, `pb`
- **Operações de rotação**: `ra`, `rb`, `rr`
- **Rotação reversa**: `rra`, `rrb`, `rrr`

Cada operação deve:

- Modificar a(s) pilha(s) corretamente
- Imprimir o nome da operação no stdout
- Tratar casos extremos (pilhas vazias, elemento único)

### **Fase 3: Parsing e Validação de Entrada**

- Fazer parse dos argumentos da linha de comando (separados por espaço ou múltiplos argumentos)
- Validar:
  - Apenas inteiros
  - Sem duplicatas
  - Dentro do range INT_MIN a INT_MAX
- Tratar erros: imprimir "Error\n" no stderr e sair

### **Fase 4: Algoritmos para Pilhas Pequenas** (2-5 elementos)

- **2 números**: 1 operação no máximo (`sa` se necessário)
- **3 números**: 2-3 operações no máximo (lógica hardcoded)
- **4-5 números**: Abordagem de insertion sort otimizada (~12 operações para 5)

### **Fase 5: Algoritmo para Pilhas Grandes** (100-500 elementos)

Implementar um algoritmo de ordenação eficiente. Abordagens comuns:

- **Algoritmo baseado em Chunks/Ranges**: Dividir em grupos, enviar para B em chunks, retornar para A
- **Radix sort**: Usando representação binária
- **Algoritmo Turk**: Técnica de otimização avançada

Performance alvo:

- 100 números: < 700 operações (excelente), < 900 (bom)
- 500 números: < 5500 operações (excelente), < 7000 (bom)

### **Fase 6: Programa Checker (Bônus)**

- Ler operações do stdin
- Executá-las na pilha
- Verificar se o resultado final está ordenado
- Output: "OK\n" ou "KO\n"

### **Fase 7: Testes e Otimização**

- Testar com números aleatórios de vários tamanhos
- Casos extremos: já ordenado, ordem reversa, duplicatas
- Benchmark de performance
- Verificação de memory leaks com valgrind

---

### **Estruturas de Dados Principais**

```c
typedef struct s_stack {
    int *array;           // Array dinâmico para números
    int size;             // Tamanho atual
    int capacity;         // Capacidade alocada
} t_stack;

// Ou abordagem com lista encadeada:
typedef struct s_node {
    int value;
    int index;            // Para otimização
    struct s_node *next;
} t_node;
```

### **Critérios de Pontuação** (Padrão)

- 3 números: ≤ 3 operações
- 5 números: ≤ 12 operações
- 100 números: ≤ 700 (5 pts), ≤ 900 (4 pts), ≤ 1100 (3 pts)
- 500 números: ≤ 5500 (5 pts), ≤ 7000 (4 pts), ≤ 8500 (3 pts)
