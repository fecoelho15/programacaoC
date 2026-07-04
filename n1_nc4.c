#include <stdio.h>

/* 
Em c, sempre que for criar uma variável eu tenho que especificar qual tipo é antes. 
É uma linguagem que é CASE SENSITIVE
double: armazena muuuuitas casas decimais. É um float tunado.
char: armazena textos -> quando crio um array de char, preciso definir a quantidade de caracteres
*/

int main(){
    int idade;
    int quantidade = 1;
    float altura = 1.75;
    double peso = 90.3;
    char letra = 'A';
    char nome[20] = "Felipe";

    idade = 30;
 
/*
Especificadores de formato:

 %d: Imprime um inteiro no formato decimal.
 %i: Equivalente a %d.
 %f: Imprime um número de ponto flutuante no formato padrão.
 %e: Imprime um número de ponto flutuante na notação científica.
 %c: Imprime um único caractere.
 %s: Imprime uma cadeia (string) de caracteres.
*/

/*
Obs: Sempre que quero descer uma linha, é necessário a utilização de "/n"

Impressão de dados (Saída)
printf(''texto com formatação'', variavel1, variavel2, ...);

Ao utilizarmos o printf precisamos especificar o formato. Utilizando o Guia acima

Leitura de dados (Entrada)
Inicialmente vamos focar em utilizar a função: scanf
scanf("formato", &varivavel1, variavel2)
Obs: & necessário adicionar sempre caso a variável NÃO FOR UMA STRING
*/

printf("Qual a sua idade? ");
scanf("%d",&idade);
printf("A sua idade é: %d\n",idade);

printf("Qual a sua altura? ");
scanf("%f",&altura);
printf("A sua altura é: %.2f\n",altura);

printf("Qual o seu nome? ");
scanf("%s", nome);
printf("O seu nome é: %s\n", nome);
}