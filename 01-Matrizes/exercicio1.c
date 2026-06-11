/*Exercício 4 — Matriz 3x3 + menu + busca

Crie um programa em C que:

Declare uma matriz 3x3 de números inteiros.
Leia os 9 valores digitados pelo usuário.
Mostre um menu usando switch case:
1 - Mostrar a matriz
2 - Somar todos os valores
3 - Mostrar o maior valor
4 - Procurar um valor na matriz
5 - Sair

Regras:

O menu deve repetir até escolher a opção 5.
Para percorrer a matriz use dois for:
um para linha
um para coluna*/

#include<stdio.h>

int main()
{
    int matriz[3][3], i, j, opcao;


    printf("INFORME NUMERO DA MATRIZ COM A RESPECTIVA POSICAO: \n");


    for(i=0;i<3;i++)
    {

        for(j=0;j<3;j++)
        {

            printf("\nPOSICAO[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

        }

    }

    int soma=0, maior=0, numero;
    int flag = 0;

    do
    {

    printf("\n\nMENU\n\n");
    printf("\n1 - Mostrar a matriz");
    printf("\n2 - Somar todos os valores");
    printf("\n3 - Mostrar o maior valor");
    printf("\n4 - Procurar um valor na matriz");
    printf("\n5 - Sair\n\n");

    printf("\nINFORME OPCAO A SER CONSULTADA: ");
    scanf("%d", &opcao);

    printf("\n");

    switch(opcao)
    {

    case 1:

        for(i=0;i<3;i++)
        {
        for(j=0;j<3;j++)
           {
            printf("\nPOSICAO[%d][%d]: %d ", i, j, matriz[i][j]);
           }
        }
        break;

    case 2:

        soma = 0;

        for(i=0;i<3;i++)
        {
        for(j=0;j<3;j++)
           {
              soma += matriz[i][j];
           }
        }

        printf("\nSOMA DE TODOS OS ELEMENTOS DA MATRIZ IGUAL: %d", soma);
        
        break;

    case 3:
    
    maior=matriz[0][0];

     for(i=0;i<3;i++)
        {
        for(j=0;j<3;j++)
           {
              if(matriz[i][j]>maior)
              {
                maior=matriz[i][j];
              }
           }
        }

        printf("\nMAIOR ELEMENTO DA MATRIZ: %d", maior);
     break;
     
    case 4:
       
        flag=0;
        printf("\nINFORME UM NUMERO A SER CONSULTADO DENTRO DA MATRIZ: ");
        scanf("%d", &numero);

        for(i=0;i<3;i++)
        {
        for(j=0;j<3;j++)
           {
              if(matriz[i][j]==numero)
              {
                printf("\nNUMERO ENCONTRADO DENTRO DA MATRIZ!!!\n\n");
                flag=1;
              }
           }
        
          
        }
              if(flag==0)
              {
                printf("\nNUMERO NAO ENCONTRADO!!!");
              }
              break;
    case 5: 
           printf("\nsaindo...");
           break;

    default :     
           printf("\nOPCAO INVALIDA!!!\n\nDIGITE NOVAMENTE!");
           

    }

    }while(opcao!=5);

    return 0;
}
