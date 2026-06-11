#include <stdio.h>
#include <stdlib.h>
#include "../includes/estruturas.h"

void inserirIndustria(TNoI **lista, TCadastro cadastro)
{
    TNoI *novo;
    TNoI *aux;

    novo = (TNoI *) malloc(sizeof(TNoI));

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

    if(*lista == NULL)
    {
        *lista = novo;
    }
    else
    {
        aux = *lista;

        while(aux->Prox != NULL)
        {
            aux = aux->Prox;
        }

        aux->Prox = novo;
    }
}

void relatorioIndustria(TNoI *lista)
{
    TNoI *aux;

    aux = lista;

    printf("\n===== INDUSTRIAS =====\n");

    while(aux != NULL)
    {
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Prox;
    }
}

void apagarIndustria(TNoI **lista)
{
    TNoI *aux;

    while(*lista != NULL)
    {
        aux = *lista;

        *lista = (*lista)->Prox;

        free(aux->Dados);
        free(aux);
    }
}