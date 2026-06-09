# Implementacao de Padroes de Projeto - RPG

Este projeto apresenta a implementacao pratica de tres Padroes de Projeto (Design Patterns) aplicados a um cenario de jogo de RPG adaptavel. O objetivo e demonstrar a separacao de responsabilidades e a modularidade do codigo utilizando a linguagem C++.

---

## Autores
* Jane Kelli Sousa Pessoa - Academica de Ciencia da Computacao - UTFPR

---

## Padroes Implementados

### 1. Comportamental: Strategy (Sistema de Acoes de Turno)
* Objetivo: Permitir que os personagens mudem suas acoes (Ataque, Defesa, Cura, Persuasao) dinamicamente em tempo de execucao sem alterar a classe principal do personagem.
* Arquivos: AcaoRPG.h, AcaoRPG.cpp, main.cpp

### 2. Criacional: Factory Method (Gerador de Monstros)
* Objetivo: Centralizar a logica de criacao e spawn de diferentes monstros (Slimes, Piratas, Leviatas) com base em qual cenario do mapa e no nivel de dificuldade que os jogadores estao.
* Arquivos: Invocacao.h, Invocacao.cpp, main.cpp

### 3. Estrutural: Adapter (Inventario Baseado em Blocos)
* Objetivo: Adaptar uma classe externa incompativel de armaduras (que calcula espaco em quilogramas) para que funcione perfeitamente dentro do sistema nativo do inventario do jogo (que calcula espaco em blocos).
* Arquivos: Inventario.h, Inventario.cpp, main.cpp

---

## Ferramentas Utilizadas e Inteligencia Artificial
* **Desenvolvimento:** Visual Studio Code (VS Code) e Compilador GCC/MinGW (C++17).
* **Auxilio de Inteligencia Artificial:** O desenvolvimento da estrutura de arquivos, a refatoracao do fluxo de entrada/saida de dados no terminal e a revisao geral deste codigo contaram com o suporte e assistencia da IA Gemini (Google).

---

## Como Compilar e Executar

O projeto conta com arquivos Makefile em cada pasta para automatizar o processo de compilacao utilizando o MinGW.

1. Entre na pasta do padrao desejado (Exemplo):
cd comportamental

2. Compile e execute o programa utilizando o comando:
mingw32-make run

3. Para limpar os arquivos gerados apos a execucao:
mingw32-make clean

---

## Referencias Academicas
* GAMMA, Erich; HELM, Richard; JOHNSON, Ralph; VLISSIDES, John. Padroes de Projeto: Solucoes Reutilizaveis de Software Orientado a Objetos. Porto Alegre: Bookman, 2000. (Livro da Gang of Four - GoF).
* SHVETS, Alexander. Mergulho nos Padroes de Projeto (Refactoring.Guru). Disponivel em: https://refactoring.guru/pt-br/design-patterns. Acesso em: Junho de 2026.