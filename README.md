# Projetos em C++

Este repositório reúne atividades e projetos desenvolvidos em C++ durante o curso de Desenvolvimento Full Stack, ministrado pela professora [Erika Dilliany](https://www.linkedin.com/in/erikadilly/).

O objetivo é praticar conceitos fundamentais da linguagem, como estruturas de repetição e decisão, funções, vetores, validação de dados e organização da lógica do programa.

## Projetos

Este repositório está organizado em dois grupos principais:

- **Atividades:** exercícios de prática em C++ armazenados na pasta `atividades/`.
- **Bolão Copa 2026:** projeto de simulação de um bolão, dividido em duas versões.

## Atividades

A pasta `atividades/` contém exercícios individuais usados para praticar os conteúdos do módulo:

- `fixacao.cpp`
- `exercicio_1.cpp`
- `exercicio_2.cpp`
- `exercicio_3.cpp`
- `exercicio_4.cpp`
- `exercicio_5.cpp`

## Bolão Copa 2026

O projeto do bolão simula quatro jogos e dois participantes. Cada pessoa informa seu nome e seus palpites. Ao final, o sistema calcula os pontos e exibe o ranking.

O projeto foi dividido em duas versões:

- **Versão 1:** primeira implementação, feita sem vetores.
- **Versão 2:** evolução do programa, usando vetores para organizar os jogos e validação para impedir textos e números negativos nos palpites.

### Pontuação

- **10 pontos:** placar exato;
- **5 pontos:** acerto do vencedor;
- **3 pontos:** acerto do empate;
- **0 pontos:** resultado incorreto.

## Autores

- Letícia Alves
- Rafael Nóbrega

## Tecnologias

- C++
- Biblioteca padrão do C++

## Estrutura do repositório

```text
CPPFullStack-Rafael_Leticia/
|-- atividades/
|   |-- exercicio_1.cpp
|   |-- exercicio_2.cpp
|   |-- exercicio_3.cpp
|   |-- exercicio_4.cpp
|   |-- exercicio_5.cpp
|   |-- fixacao.cpp
|   `-- output/
|-- bolaoversao1/
|   `-- bolaocopa1.cpp
|-- bolaoversao2/
|   |-- bolaocopa2.cpp
|   `-- output/
|       `-- bolaocopa2.exe
|-- output/
`-- README.md
```

- `atividades/`: exercícios de prática em C++ desenvolvidos durante o módulo.
- `bolaoversao1/`: versão inicial sem vetores.
- `bolaoversao2/`: versão com vetores e validação de entrada.
- `output/`: arquivos executáveis gerados na compilação.

## Como executar

No PowerShell, dentro da pasta principal do repositório:

### Atividades

Para compilar um exercício da pasta `atividades`, troque o nome do arquivo conforme necessário:

```powershell
g++ .\atividades\exercicio_3.cpp -o .\atividades\output\exercicio_3.exe
.\atividades\output\exercicio_3.exe
```

Também é possível compilar o arquivo de fixação:

```powershell
g++ .\atividades\fixacao.cpp -o .\atividades\output\fixacao.exe
.\atividades\output\fixacao.exe
```

### Bolão - Versão 1

Para compilar e executar a primeira versão do bolão:

```powershell
g++ .\bolaoversao1\bolaocopa1.cpp -o .\output\bolaocopa1.exe
.\output\bolaocopa1.exe
```

### Bolão - Versão 2

Para compilar e executar a segunda versão do bolão:

```powershell
g++ .\bolaoversao2\bolaocopa2.cpp -o .\bolaoversao2\output\bolaocopa2.exe
.\bolaoversao2\output\bolaocopa2.exe
```
