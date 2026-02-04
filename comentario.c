#include <stdio.h>
/*
    O #include <stdio.h> é uma diretiva de pré-processador que inclui a
    biblioteca padrão de entrada e saída do C. Esta biblioteca é necessária
    para utilizar funções como printf() que é usada para imprimir texto
    na tela.
*/

int main(void)
/*
    O programa em C sempre começa a execução pela função main().
    A execução do programa inicia no primeiro comando dentro das
    chaves da função main, independentemente de onde ela esteja
    localizada no código-fonte.
*/
{
    printf("Hello, World!\n");
    /*
        O \n representa o caractere de nova linha (quebra de linha).
        Se removermos o \n, o cursor não vai para a próxima linha
        após imprimir "Hello, World!", e qualquer texto impresso
        posteriormente aparecerá na mesma linha.
    */

    return 0;
    /*
        O return 0; indica que o programa terminou com sucesso.
        Em C, o valor 0 retornado por main() significa execução
        bem-sucedida. Se removermos o return 0;, muitos compiladores
        modernos inserem automaticamente um return 0; implícito,
        mas é considerada boa prática de programação mantê-lo
        explicitamente para clareza do código.
    */
}