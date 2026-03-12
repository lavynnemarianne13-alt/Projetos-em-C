#include <stdio.h>

int main()
{
    
    char nome[80];
    int frequencia;
    float renda,media,nota1,nota2,nota3,percentual_frequencia;
    
    printf("Digite o nome do aluno: \n");
     scanf("%s", nome);
    printf("Digite a primeira nota do aluno: \n");
     scanf("%f", &nota1);
    printf("Digite a segunda nota do aluno: \n");
     scanf("%f", &nota2);
    printf("Digite a terceira nota do aluno: \n");
     scanf("%f", &nota3);
    printf("Digite a renda do aluno: \n");
     scanf("%f", &renda);
    printf("Digite a quantidade de dias de frequeancia escolar do aluno: \n");
     scanf("%d", &frequencia);
    
     media=(nota1+nota2+nota3)/3.0;
     percentual_frequencia=(frequencia/200.0);
    
     if (renda<=2000.0 && media>=7.5 && percentual_frequencia>=0.75 ){
        printf("O aluno, %s recebera bolsa",nome);
       }else{
         printf("O aluno, %s nao se adequa ao recebimento da bolsa",nome);
    }
    return 0;
}
