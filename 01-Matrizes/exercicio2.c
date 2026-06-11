/*Exercício 5 — Matriz 3x3 e diagonal principal

Crie um programa em C que:

Declare uma matriz 3x3 de números inteiros.
Leia todos os valores da matriz.
Mostre um menu usando switch case:
1 - Mostrar a matriz
2 - Mostrar a soma da diagonal principal
3 - Mostrar quantos números da matriz são positivos
4 - Mostrar quantos números da matriz são negativos
5 - Sair
Regras
O menu deve repetir até escolher a opção 5.
Use if para verificar positivos e negativos.
A soma da diagonal principal deve considerar:*/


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



    
    do
    {

    printf("\n\nMENU\n\n");
    printf("\n1 - Mostrar a matriz");
    printf("\n2 - Mostrar a soma da diagonal principal");
    printf("\n3 - Mostrar quantidade de numeros da matriz são positivos e negativos");
    printf("\n4 - Sair\n\n");

    printf("\nINFORME OPCAO A SER CONSULTADA: ");
    scanf("%d", &opcao);

    printf("\n");

    int soma, positivos, negativos, nulos;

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

           soma += matriz[i][i];

        }

        printf("\nSOMA DOS ELEMENTOS DA DIAGONAL PRINCIPAL DA MATRIZ: %d\n\n", soma);

        
        break;

    case 3:
         
        positivos=0;
        negativos=0;
        nulos=0;

        for(i=0;i<3;i++)
        {

        for(j=0;j<3;j++)

           {

            if(matriz[i][j]>0)
            {
                positivos++;
            }
            else if(matriz[i][j]<0)
            {
                negativos++;
            }
            else
            {
                nulos++;
            }
        }

    }
            printf("\nQUANTIDADE DE POSITIVOS NA MATRIZ: %d\n", positivos);
            printf("\nQUANTIDADE DE NEGATIVOS NA MATRIZ: %d\n", negativos);
            printf("\nQUANTIDADE DE ZEROS NA MATRIZ: %d\n", nulos);
            
             

        
    
     break;
     
    case 4: 
           printf("\nsaindo...");
           break;

    default :     
           printf("\nOPCAO INVALIDA!!!\n\nDIGITE NOVAMENTE!");
           

    }

    }while(opcao!=4);

    return 0;
}   
