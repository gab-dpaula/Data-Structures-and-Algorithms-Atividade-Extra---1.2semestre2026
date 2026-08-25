// Gabriel de Paula Santos
// RM: 573195

// ============================================================
// PARTE 1 — Desafio
// ============================================================

#include <stdio.h>

void dobrar(int *numero)
{
    if (numero != NULL)
    {
        *numero = *numero * 2;
    }
}

int main(void)
{

    int valor = 10;
    int *ptr = NULL;

    ptr = &valor;

    printf("Valor original: %d\n", valor);

    printf("Endereco de valor: %p\n", (void *)&valor);

    printf("Endereco armazenado em ptr: %p\n", (void *)ptr);

    if (ptr != NULL)
    {
        printf("Valor acessado por ptr: %d\n", *ptr);
    }

    if (ptr != NULL)
    {
        *ptr = 50;
    }

    printf("Valor depois da alteracao: %d\n", valor);

    // ============================================================
    // PARTE 2 — Ponteiro como parâmetro de uma função
    // ============================================================

    int x = 10;

    printf("\n--- Funcao dobrar ---\n");
    printf("Antes de dobrar: %d\n", x);

    dobrar(&x);

    printf("Depois de dobrar: %d\n", x);

    // ============================================================
    // PARTE 3 — Respostas das questões
    // ============================================================

    /*
1. O que significa o operador "&" em:
   ptr = &valor;

   O "&" pega o endereço de memória da variável valor
   e armazena esse endereço dentro de ptr.

   &valor = endereço de valor.
*/

    /*
    2. O que significa o operador "*" em:
       printf("%d", *ptr);

       O "*" acessa o valor que está no endereço
       armazenado dentro de ptr.

       *ptr = valor guardado naquele endereço.
    */

    /*
    3. Qual é a diferença entre:
       ptr
       e
       *ptr

       ptr  = endereço de memória.
       *ptr = valor armazenado nesse endereço.

       Exemplo:
       ptr  -> endereço
       *ptr -> valor
    */

    /*
    4. Por que esta instrução altera a variável original?

       *ptr = 50;

       Porque ptr guarda o endereço da variável original.
       Ao usar *ptr, alteramos diretamente o valor
       armazenado nesse endereço.

       Portanto, se ptr aponta para valor:

       *ptr = 50;

       faz com que:

       valor = 50;
    */

    /*
    5. Por que usamos:
       dobrar(&x);

       e não:
       dobrar(x);

       Porque a função precisa receber o endereço de x
       para conseguir modificar seu valor.

       &x  = endereço de x
       x   = apenas o valor de x

       Como a função recebe um ponteiro (int *numero),
       devemos passar o endereço usando &.
    */

    /*
    6. O que pode acontecer se usarmos um ponteiro
       sem inicializá-lo?

       Ele pode conter um endereço desconhecido ou inválido.

       Ao usar *ptr, o programa pode:
       - travar;
       - acessar uma memória inválida;
       - alterar dados incorretos;
       - apresentar resultados inesperados.

       Por isso, devemos inicializar o ponteiro antes
       de utilizá-lo.

       Exemplo:

       int *ptr = NULL;

       Antes de usar *ptr, podemos verificar:

       if (ptr != NULL) {
           printf("%d\n", *ptr);
       }
    */

    // ============================================================
    // DESAFIO EXTRA — Ponteiro + Struct
    // ============================================================

    typedef struct
    {
        int rm;
        float nota;
    } Aluno;

    Aluno aluno = {1234, 7.0};
    Aluno *ptrAluno = &aluno;

    printf("\n--- Desafio extra: Struct + Ponteiro ---\n");

    printf("RM: %d\n", ptrAluno->rm);
    printf("Nota original: %.1f\n", ptrAluno->nota);

    // Alterando a nota utilizando obrigatoriamente o operador ->
    ptrAluno->nota = 9.5;

    printf("Nota depois de usar ptrAluno->nota: %.1f\n",
           ptrAluno->nota);

    // Reescrevendo a mesma operação utilizando (*ptrAluno).nota
    (*ptrAluno).nota = 9.5;

    printf("Nota depois de usar (*ptrAluno).nota: %.1f\n",
           (*ptrAluno).nota);

    // ============================================================
    // RESUMO DOS CONCEITOS
    // ============================================================

    /*
        &variavel
       -> obtém o endereço da variável.

       ponteiro
       -> armazena um endereço de memória.

       *ponteiro
       -> acessa o conteúdo existente no endereço armazenado
          pelo ponteiro.

       ptr->campo
       -> acessa um campo de uma struct através de um ponteiro.
    */

    return 0;
}
