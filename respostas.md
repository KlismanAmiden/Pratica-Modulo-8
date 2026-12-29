3. Compilando e executando, documentando os dois momentos
Compile e execute o programa do exercício 2. No seu respostas.md, cole o comando de compilação usado, o comando de execução usado, e a saída do programa — deixando claro, por escrito, qual comando corresponde a "traduzir" e qual corresponde a "rodar".

Resposta:
Microsoft Windows [versão 10.0.26100.9711]
(c) Microsoft Corporation. Todos os direitos reservados.

C:\Users\klisman.santos>cd downloads

C:\Users\klisman.santos\Downloads>g++ Soma.cpp -o soma.exe <--Traduzir

C:\Users\klisman.santos\Downloads>soma.exe <---Rodar
Digite o primeiro numero: 1
Digite o segundo numero: 2
Soma dos dois numeros:: 3
C:\Users\klisman.santos\Downloads>


5. Classificando uma nota (decisão)
Escreva um programa que leia uma nota (0 a 100) e imprima o conceito correspondente usando if/else if/else, seguindo a mesma faixa do exemplo da teoria (≥90 → A, ≥70 → B, ≥50 → C, resto → D). Teste com pelo menos 4 valores diferentes, um pra cada conceito, documentando a entrada e a saída de cada teste no respostas.md.

Resposta:
Digite um numero de 0 a 100:
100
Sua nota foi: A
Digite um numero de 0 a 100:
70
Sua nota foi: B
Digite um numero de 0 a 100:
50
Sua nota foi: C
Digite um numero de 0 a 100:
1
Sua nota foi: D

Laboratório 77 — Variáveis
Escreva um programa que declare pelo menos 5 variáveis, uma de cada tipo básico (int, double, char, bool, std::string), atribua um valor a cada uma e imprima todas com std::cout. Antes de compilar, escreva no respostas.md qual saída você espera, linha por linha — só depois compile e rode, comparando com o que você previu. Se algo divergir do que você esperava, explique por quê antes de seguir.

Resposta: o Resultado que eu esperava foi o mesmo da saída:4,Klisman,2.5,a,1

Laboratório 78 — Tipos
Escreva um programa que declare dois int (ex: 7 e 2), divida um pelo outro e imprima o resultado. Antes de rodar, preveja a saída — a maioria de quem está começando espera 3.5 e se surpreende com o resultado real. Explique, com suas palavras, por que a divisão de dois int não produz um resultado decimal.
Corrija o programa acima convertendo (static_cast<double>(...), ou uma conversão implícita colocando um .0 num dos valores) pra obter o resultado decimal correto.

Resposta: Isso ocorre porque as variáveis declaradas são do tipo int e se não tiver nenhum tipo de conversão no código, o programa aproxima o resultado para um numero inteiro

Laboratório 79 — Operadores
Dada a expressão 10 + 2 * 3 - 4 / 2, calcule o resultado na mão, escrevendo no respostas.md a ordem em que você aplicou cada operador (lembrando da precedência: multiplicação e divisão antes de soma e subtração). Só depois escreva um programa que imprime o resultado dessa expressão e confira se bateu com sua conta manual.

resposta: primeiro fiz as multiplicações e divisões = 10+6-2= 14, foi o mesmo resultado do programa.

Laboratório 80 — Funções
Escreva uma função int somar(int a, int b) que recebe dois parâmetros e retorna a soma, chamando-a a partir de main().
Escreva uma função recursiva int fatorial(int n) que calcula o fatorial de n. No respostas.md, narre o que acontece na pilha de chamadas pra fatorial(4) — cada chamada empilhada até o caso base, depois cada retorno desempilhando e multiplicando.

Resposta: a função fatorial se chama dentro da próprio função.

Laboratório 83 — Compilação
Compile um programa com um erro proposital (ex: uma variável não declarada usada em std::cout) usando a flag de avisos: g++ -Wall arquivo.cpp -o arquivo.exe. Cole no respostas.md a mensagem de aviso/erro exibida, e explique o que ela está dizendo.
Usando um programa simples já pronto (ex: o do Laboratório 79), gere o Assembly correspondente com g++ -S arquivo.cpp -o arquivo.s (a mesma flag já usada no módulo 05) e identifique, no arquivo .s gerado, pelo menos uma instrução reconhecível (mov, add, sub).

Resposta: 1-Microsoft Windows [versão 10.0.26100.9711]
(c) Microsoft Corporation. Todos os direitos reservados.

C:\Users\klisman.santos>cd downloads

C:\Users\klisman.santos\Downloads>g++ -Wall arquivo.cpp -o arquivo.exe
arquivo.cpp: In function 'int main()':
arquivo.cpp:6:20: error: 'nome' was not declared in this scope
    6 | cout<<"Saudaçoes"<<nome<<"\n";
      |                    ^~~~

C:\Users\klisman.santos\Downloads>
2-movl	%eax, %edx