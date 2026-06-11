#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../includes/estruturas.h"

void inserirUnificada(
    TDescritorU *lista,
    TCadastroU cadastro)
{
    TNoU *novo;

    novo = (TNoU *) malloc(sizeof(TNoU));

    if(novo == NULL)
    {
        printf("Erro de alocacao\n");
        return;
    }

    novo->Dados = (TCadastroU *) malloc(sizeof(TCadastroU));

    if(novo->Dados == NULL)
    {
        free(novo);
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

//para gerar lista unificada

void gerarListaUnificada(
    TNoI *industria,
    TNoC *comercio,
    TDescritorS *servico,
    TDescritorU *unificada)
{
    TNoI *auxI;
    TNoC *auxC;
    TNoS *auxS;

    TCadastroU novoCadastro;

    auxI = industria;

    while(auxI != NULL)
    {
        strcpy(novoCadastro.CNPJ,
               auxI->Dados->CNPJ);

        strcpy(novoCadastro.RazaoSocial,
               auxI->Dados->RazaoSocial);

        strcpy(novoCadastro.Cidade,
               auxI->Dados->Cidade);

        strcpy(novoCadastro.Fone,
               auxI->Dados->Fone);

        novoCadastro.Tipo = 'I';

        inserirUnificada(unificada, novoCadastro);

        auxI = auxI->Prox;
    }

    auxC = comercio;

    while(auxC != NULL)
    {
        strcpy(novoCadastro.CNPJ,
               auxC->Dados->CNPJ);

        strcpy(novoCadastro.RazaoSocial,
               auxC->Dados->RazaoSocial);

        strcpy(novoCadastro.Cidade,
               auxC->Dados->Cidade);

        strcpy(novoCadastro.Fone,
               auxC->Dados->Fone);

        novoCadastro.Tipo = 'C';

        inserirUnificada(unificada, novoCadastro);

        auxC = auxC->Prox;
    }

    auxS = servico->Inicio;

    while(auxS != NULL)
    {
        strcpy(novoCadastro.CNPJ,
               auxS->Dados->CNPJ);

        strcpy(novoCadastro.RazaoSocial,
               auxS->Dados->RazaoSocial);

        strcpy(novoCadastro.Cidade,
               auxS->Dados->Cidade);

        strcpy(novoCadastro.Fone,
               auxS->Dados->Fone);

        novoCadastro.Tipo = 'S';

        inserirUnificada(unificada, novoCadastro);

        auxS = auxS->Prox;
    }

    printf("Lista unificada criada com sucesso!\n");
}

//para o  relatorio

void relatorioUnificada(TDescritorU *lista)
{
    TNoU *aux;

    aux = lista->Inicio;

    printf("\n===== LISTA UNIFICADA =====\n");

    while(aux != NULL)
    {
        printf("Tipo: %c\n", aux->Dados->Tipo);
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Prox;
    }
}

//invertido

void relatorioUnificadaInvertida(TDescritorU *lista)
{
    TNoU *aux;

    aux = lista->Fim;

    printf("\n===== LISTA UNIFICADA INVERTIDA =====\n");

    while(aux != NULL)
    {
        printf("Tipo: %c\n", aux->Dados->Tipo);
        printf("CNPJ: %s\n", aux->Dados->CNPJ);
        printf("Razao Social: %s\n", aux->Dados->RazaoSocial);
        printf("Cidade: %s\n", aux->Dados->Cidade);
        printf("Fone: %s\n\n", aux->Dados->Fone);

        aux = aux->Ant;
    }
}

//para apagar lista unificada

void apagarUnificada(TDescritorU *lista)
{
    TNoU *aux;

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