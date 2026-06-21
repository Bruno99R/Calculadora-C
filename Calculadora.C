#include <stdio.h>
int main () {
int opcao;
float a,b,resultado;

do
{
printf("\n===CALCULADORA===\n");
printf("1-Soma\n");
printf("2-Subtracao\n");
printf("3- Multiplicaçao\n");
printf("4- Divisao\n");
printf("0-Sair\n");
printf("Escolha uma opcao:\n");
scanf("%d",&opcao);

if (opcao>=1&&opcao<=4)
{
    printf("Digite primeiro numero:");
    scanf("%f",&a);
    
    printf("digite o segundo numero:");
    scanf("%f",&b);

    switch (opcao)
    {
    case 1:
        resultado = a+b;
        printf("resultado:%.2f\n",resultado);
    
        break;

        case 2:
        resultado = a-b;
        printf("resultado:%.2f\n",resultado);
        break;

        case 3 :
        resultado= a*b;
        printf("resultado:%.2f\n",resultado);

        case 4:
        if (b!=0)
        {
            resultado = a/b;
            printf("resultado :%.2f\n,resultado");

        } else{
        printf("Erro : Divisao por zero!\n");
        }
        break;
    }

        } else if (opcao!=0){
            printf("Opcao invalida!\n");
        }


} while (opcao!=0);
printf("Programa encerrado\n");
return 0;
}








