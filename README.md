
# Complexidade de Algoritmos

## Sobre o projeto

Trabalho acadêmico desenvolvido para a disciplina de Estrutura de Dados II, do curso de Ciência da Computação do UNIPÊ.

O projeto tem como objetivo demonstrar a complexidade de algoritmos por meio da implementação e comparação da busca sequencial e da busca binária.

## Objetivos

- Compreender a notação Big-O.
- Analisar a eficiência dos algoritmos.
- Comparar a quantidade de elementos examinados.
- Demonstrar a diferença entre as complexidades O(n) e O(log n).

## Tecnologias utilizadas

- Linguagem C
- Visual Studio Code
- Compilador GCC (MinGW)

## Algoritmos implementados

### Busca Sequencial

Percorre os elementos do vetor um por um até encontrar o valor desejado ou chegar ao final.

- Melhor caso: O(1)
- Caso médio: O(n)
- Pior caso: O(n)

### Busca Binária

Divide o intervalo de busca pela metade a cada etapa. Necessita de dados ordenados.

- Melhor caso: O(1)
- Caso médio: O(log n)
- Pior caso: O(log n)

## Resultados dos testes

| Valor buscado | Busca Sequencial | Busca Binária |
|---|---:|---:|
| 80 | 8 | 4 |
| 10 | 1 | 3 |
| 40 | 4 | 1 |
| 90 (não encontrado) | 8 | 4 |

Os valores representam a quantidade de elementos examinados por cada algoritmo.

## Como executar

1. Abra o projeto no Visual Studio Code.
2. Certifique-se de que o compilador GCC está instalado.
3. Compile o código pelo terminal:

```bash
gcc main.c -o main.exe
```

4. Execute o programa no Windows:

```bash
.\main.exe
```

5. Digite o número que deseja buscar.

## Conclusão

A busca binária apresenta um crescimento mais lento na quantidade de elementos examinados no pior caso, sendo mais eficiente para grandes volumes de dados ordenados.

Entretanto, a busca sequencial pode examinar menos elementos em situações específicas, como quando o valor procurado está na primeira posição do vetor.

## Autora

Evelyn Vitória Dantas

- Instituição: UNIPÊ
- Curso: Ciência da Computação
- Disciplina: Estrutura de Dados II
- Ano: 2026

- ## Vídeos da apresentação

### Parte 1 - Apresentação teórica

[Assistir ao vídeo no YouTube](https://youtu.be/QWbXSnSXIDs)

### Parte 2 - Implementação e execução do código

[Assistir ao vídeo no YouTube](https://youtu.be/h7ZsILtyPFs)

