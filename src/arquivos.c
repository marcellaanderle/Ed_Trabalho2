#include <stdio.h>
#include <stdlib.h>
#include "../includes/estruturas.h"

/* Protótipos das funções já criadas */
void inserirIndustria(TNoI **lista, TCadastro cadastro);
void inserirComercio(TNoC **inicio, TNoC **fim, TCadastro cadastro);
void inserirServico(TDescritorS *lista, TCadastro cadastro);

void carregarIndustria(TNoI **lista)
{
    FILE *arq;
    TCadastro cadastro;

    arq = fopen("Industria.txt", "r");

    if(arq == NULL)
    {
        printf("Erro ao abrir Industria.txt\n");
        return;
    }

    while(fscanf(arq,
                 "%14[^;];%49[^;];%29[^;];%11[^\n]\n",
                 cadastro.CNPJ,
                 cadastro.RazaoSocial,
                 cadastro.Cidade,
                 cadastro.Fone) == 4)
    {
        inserirIndustria(lista, cadastro);
    }

    fclose(arq);

    printf("Industria carregada com sucesso!\n");
}

void carregarComercio(TNoC **inicio, TNoC **fim)
{
    FILE *arq;
    TCadastro cadastro;

    arq = fopen("Comercio.txt", "r");

    if(arq == NULL)
    {
        printf("Erro ao abrir Comercio.txt\n");
        return;
    }

    while(fscanf(arq,
                 "%14[^;];%49[^;];%29[^;];%11[^\n]\n",
                 cadastro.CNPJ,
                 cadastro.RazaoSocial,
                 cadastro.Cidade,
                 cadastro.Fone) == 4)
    {
        inserirComercio(inicio, fim, cadastro);
    }

    fclose(arq);

    printf("Comercio carregado com sucesso!\n");
}

void carregarServico(TDescritorS *lista)
{
    FILE *arq;
    TCadastro cadastro;

    arq = fopen("Servico.txt", "r");

    if(arq == NULL)
    {
        printf("Erro ao abrir Servico.txt\n");
        return;
    }

    while(fscanf(arq,
                 "%14[^;];%49[^;];%29[^;];%11[^\n]\n",
                 cadastro.CNPJ,
                 cadastro.RazaoSocial,
                 cadastro.Cidade,
                 cadastro.Fone) == 4)
    {
        inserirServico(lista, cadastro);
    }

    fclose(arq);

    printf("Servico carregado com sucesso!\n");
}