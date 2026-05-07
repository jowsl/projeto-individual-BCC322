
# Projeto de Estrutura de Dados

Projeto desenvolvido para a disciplina.

## Como compilar

```bash
make
```

## Como executar

```bash
./bin/exe
```


## Como executar testes

```bash
make test
./bin/test
```


# Algumas anotações sobre o hands-on

## TDD - teste driven development

 red - green - refactor
 red - escrever um teste que falha
 green - escrever o código para passar no teste
 refactor - refatorar o código para melhorar a qualidade
 
 -> usando a função assert da biblicate assert.h da para criar teste unitarios
    assert(condicao) - se a condição for falsa, o programa é interrompido
 
 **Ideia nicial é começar construir o main pensando em:**
 a) quais usuários/atores vão usar a classe container
 b) quais cenários de uso a classe container deve atender
 c) quais funcionalidades a classe container deve ter
 d) quais critérios de aceitação a classe container deve atender
 e) quais testes que materializarão os cenários de uso e as funcionalidades da classe container
 listar todos elementos do container.
 
 **Critérios de aceitação do cliente ser atendidos**
 Ele que dita o que é necessário para o software ser considerado funcional e útil. 
 se ele quiser fat de 0, vc vai ter que usar um int para armazenar e passar nos teste
 Se ele quiser fat de 32, vc vai ter que usar um long unsigned int para armazenar e passar nos teste


Seu soft é **MELHOR** que o anterior se ele tem mais testes, ou seja, se ele tem mais cenários de uso e funcionalidades testados.

**Lembrando Compilação**

g++ -o exe main.cpp
./exe

e para o teste

g++ -o test ../teste/mainTest.cpp
./test

## Componentização 
 Cada componente é responsável por uma parte específica do sistema e pode ser desenvolvido, testado e mantido de forma independente. A componentização facilita a reutilização de código, a manutenção e a escalabilidade do sistema.

## Comandos: compilando um "dll" ou "so"

 g++ -shared -fPIC -o libbib.so container.cpp  -> linux
 (-fPIC flag necessaria pra formar biblioteca compartilhada)
 
 g++ -shared -o libbib.dll container.cpp  -> windows
(no windows a dll deve estar no mesmo local do executável )

g++ main.cpp -o exe -I./lib/header -L./lib -lbib

- -I./lib -> para incluir o diretório onde estão os arquivos de cabeçalho (header files)
- -L./lib -> para indicar o diretório onde está a biblioteca compartilhada (shared
- -lbib -> para linkar a biblioteca compartilhada (libbib.so ou libbib.dll) - prefixo lib e extensão .so são omitidos
- LD_LIBRARY_PATH=../src/lib ./test -> garante que a biblioteca compartilhada seja encontrada em tempo de execução, mesmo que não esteja no mesmo diretório do executável