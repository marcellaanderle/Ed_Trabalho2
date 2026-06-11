#include <stdio.h>
#include <stdlib.h>
#include "../includes/estruturas.h"

void inserirServico(
    TDescritorS *lista,
    TCadastro cadastro)
{
    TNoS *novo;

    novo = (TNoS *) malloc(sizeof(TNoS));

    if(novo == NULL)
    {
        printf("Erro de alocacao!\n");
        return;
    }

    novo->Dados = (TCadastro *) malloc(sizeof(TCadastro));

    if(novo->Dados == NULL)
    {
        free(novo);
        printf("Erro de alocacao!\n");
        return;
    }

    *(novo->Dados) = cadastro;

    novo->Prox = NULL;
    novo->Ant = lista->Fim;

    if(lista->Inicio == NULL)
    {
        lista->Inicio = novo;
        lista->Fim = novo;
    }
    else
    {
        lista->Fim->Prox = novo;
        lista->Fim = novo;
    }

    lista->Tamanho++;
}

void relatorioServico(TDescritorS *lista)
{
    TNoS *aux;

    aux = lista->Inicio;

    printf("\n===== SERVICOS =====\n");

    while(aux != NULL)
    {
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Prox;
    }
}

void relatorioServicoInvertido(TDescritorS *lista)
{
    TNoS *aux;

    aux = lista->Fim;

    printf("\n===== SERVICOS INVERTIDO =====\n");

    while(aux != NULL)
    {
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Ant;
    }
}

void apagarServico(TDescritorS *lista)
{
    TNoS *aux;

    while(lista->Inicio != NULL)
    {
        aux = lista->Inicio;

        lista->Inicio = lista->Inicio->Prox;

        free(aux->Dados);
        free(aux);
    }

    lista->Fim = NULL;
    lista->Tamanho = 0;
}