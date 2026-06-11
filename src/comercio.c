#include <stdio.h>
#include <stdlib.h>
#include "../includes/estruturas.h"

void inserirComercio(
    TNoC **inicio,
    TNoC **fim,
    TCadastro cadastro)
{
    TNoC *novo;

    novo = (TNoC *) malloc(sizeof(TNoC));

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
    novo->Ant = *fim;

    if(*inicio == NULL)
    {
        *inicio = novo;
        *fim = novo;
    }
    else
    {
        (*fim)->Prox = novo;
        *fim = novo;
    }
}

void relatorioComercio(TNoC *inicio)
{
    TNoC *aux;

    aux = inicio;

    printf("\n===== COMERCIO =====\n");

    while(aux != NULL)
    {
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Prox;
    }
}

void relatorioComercioInvertido(TNoC *fim)
{
    TNoC *aux;

    aux = fim;

    printf("\n===== COMERCIO INVERTIDO =====\n");

    while(aux != NULL)
    {
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Ant;
    }
}

void apagarComercio(TNoC **inicio, TNoC **fim)
{
    TNoC *aux;

    while(*inicio != NULL)
    {
        aux = *inicio;

        *inicio = (*inicio)->Prox;

        free(aux->Dados);
        free(aux);
    }

    *fim = NULL;
}