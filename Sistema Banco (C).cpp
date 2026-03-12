#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main()
{
    char email[10][30],confirmar_email[30];
    int i,senha[8],confirmar_senha;
    int opcao_inicial,opcao_banco,usuario;
    float saldo,valor,deposito,saque;
    bool logado=false,funcionando=true;
    
    saldo=0;
    usuario=0;
    
    while(funcionando){
        printf("Bem vindo ao Banco\n");
        printf("1. Login\n2. Cadastrar usuario\n3. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d",&opcao_inicial);
        
        switch (opcao_inicial){
            case 1:
               printf("Login: \n");
               printf("Digite seu email cadastrado: ");
               scanf("%s",&confirmar_email);
               printf("Digite sua senha: ");
               scanf("%d",&confirmar_senha);
               
               for (i=0;i<usuario;i++){
                   if (strcmp(email[i],confirmar_email) == 0 && senha[i]==confirmar_senha){
                       logado=true;
                       break;
                   }
               }
               
            if (logado){
                printf("Login realizado com sucesso");
                
                while(logado){
                    printf("\nMenu do Banco: \n");
                    printf("1. Consultar saldo\n2. Realizar depósito\n3. Realizar saque\n4. volte para a página inicial\n");
                    printf("Escolha uma opção: ");
                    scanf("%d",&opcao_banco);
                    
                    switch (opcao_banco){
                        case 1:
                        printf("Seu saldo atual é: R$%f",saldo);
                        break;
                        case 2:
                        printf("Qual valor você deseja depositar: ");
                        scanf("%f",&deposito);
                        saldo=saldo+deposito;
                        break;
                        case 3:
                        printf("Qual valor você deseja sacar: ");
                        scanf("%f",&saque);
                        if (saque<=saldo){
                            saldo=saldo-saque;
                            printf("Saque realizado com sucesso!\n");
                        }else{
                            printf("Transição impossível de realizar SALDO INSUFICIENTE\n ");
                        }
                        break;
                        case 4:
                        logado=false;
                        break;
                        default:
                        printf("Opção inválida!");
                    }
                  }
                }else{
                    printf("Erro! Email ou senha inválida!\n");
                }
                break;
                
                case 2:
                printf("Cadastrar novo usuário: \n");
                printf("Digite o email que você deseja cadastrar: ");
                scanf("%s",&email[usuario]);
                printf("Digite a senha que você deseja cadastrar: ");
                scanf("%d",&senha[usuario]);
                usuario++;
                printf("Cadastro realizado com sucesso!");
                break;
                
                case 3:
                funcionando=false;
                break;
                
                default:
                printf("Opção inválida!");
                
            }   
               
        }
    

    return 0;
}
