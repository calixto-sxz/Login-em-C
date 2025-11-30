#include <string.h>
#include <stdio.h>

int main(){
    char usu[10];
    char senha[10];
    printf("Informe Usuário: ");
    scanf("%s", &usu);
    printf("Informe Senha: ");
    scanf("%s", &senha);
    if(strcmp(usu,"aluno")==0 && strcmp(senha,"123456")==0)
    {
        printf("Acesso Concedido");
    }
    else
    {
        printf("Acesso Negado");
    }
return 0;
}