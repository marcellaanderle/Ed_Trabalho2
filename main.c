#include <stdio.h>
#include <stdlib.h>

#include "includes/estruturas.h"
#include "includes/funcoes.h"

int main()
{
    TNoI *listaIndustria = NULL;

    TNoC *inicioComercio = NULL;
    TNoC *fimComercio = NULL;

    TDescritorS listaServico;
    TDescritorU listaUnificada;

    int opcao;

    /* Inicialização dos descritores */

    listaServico.Inicio = NULL;
    listaServico.Fim = NULL;
    listaServico.Tamanho = 0;

    listaUnificada.Inicio = NULL;
    listaUnificada.Fim = NULL;
    listaUnificada.Tamanho = 0;

    do
    {
        printf("\n");
        printf(" SECRETARIA DA FAZENDA DO DF\n");
        printf("\n");
        printf("1  - Carregar Dados de Entrada\n");
        printf("2  - Gerar Lista Unificada\n");
        printf("3  - Relatorio: Industrias\n");
        printf("4  - Relatorio: Comercio\n");
        printf("5  - Relatorio: Comercio Invertida\n");
        printf("6  - Relatorio: Servicos\n");
        printf("7  - Relatorio: Servicos Invertida\n");
        printf("8  - Relatorio: Lista Unificada\n");
        printf("9  - Relatorio: Lista Unificada Invertida\n");
        printf("10 - Apagar Listas\n");
        printf("0  - Sair\n");
        printf("\n");

        printf("Digite o numero da opção deseada: ");
        scanf("%d", &opcao);

        switch(opcao)
        {
            case 1:

                /* Evita duplicação ao carregar novamente */

                apagarIndustria(&listaIndustria);

                apagarComercio(
                    &inicioComercio,
                    &fimComercio
                );

                apagarServico(
                    &listaServico
                );

                apagarUnificada(
                    &listaUnificada
                );

                carregarIndustria(
                    &listaIndustria
                );

                carregarComercio(
                    &inicioComercio,
                    &fimComercio
                );

                carregarServico(
                    &listaServico
                );

                break;

            case 2:

                if(listaIndustria == NULL &&
                   inicioComercio == NULL &&
                   listaServico.Inicio == NULL)
                {
                    printf("\nCarregue os dados primeiro!\n");
                }
                else
                {
                    apagarUnificada(
                        &listaUnificada
                    );

                    gerarListaUnificada(
                        listaIndustria,
                        inicioComercio,
                        &listaServico,
                        &listaUnificada
                    );
                }

                break;

            case 3:

                if(listaIndustria == NULL)
                {
                    printf("\nLista de industrias vazia!\n");
                }
                else
                {
                    relatorioIndustria(
                        listaIndustria
                    );
                }

                break;

            case 4:

                if(inicioComercio == NULL)
                {
                    printf("\nLista de comercio vazia!\n");
                }
                else
                {
                    relatorioComercio(
                        inicioComercio
                    );
                }

                break;

            case 5:

                if(fimComercio == NULL)
                {
                    printf("\nLista de comercio vazia!\n");
                }
                else
                {
                    relatorioComercioInvertido(
                        fimComercio
                    );
                }

                break;

            case 6:

                if(listaServico.Inicio == NULL)
                {
                    printf("\nLista de servicos vazia!\n");
                }
                else
                {
                    relatorioServico(
                        &listaServico
                    );
                }

                break;

            case 7:

                if(listaServico.Fim == NULL)
                {
                    printf("\nLista de servicos vazia!\n");
                }
                else
                {
                    relatorioServicoInvertido(
                        &listaServico
                    );
                }

                break;

            case 8:

                if(listaUnificada.Inicio == NULL)
                {
                    printf("\nLista unificada vazia!\n");
                }
                else
                {
                    relatorioUnificada(
                        &listaUnificada
                    );
                }

                break;

            case 9:

                if(listaUnificada.Fim == NULL)
                {
                    printf("\nLista unificada vazia!\n");
                }
                else
                {
                    relatorioUnificadaInvertida(
                        &listaUnificada
                    );
                }

                break;

            case 10:

                apagarIndustria(
                    &listaIndustria
                );

                apagarComercio(
                    &inicioComercio,
                    &fimComercio
                );

                apagarServico(
                    &listaServico
                );

                apagarUnificada(
                    &listaUnificada
                );

                printf("\nListas apagadas com sucesso!\n");

                break;

            case 0:

                printf("\nEncerrando programa...\n");

                break;

            default:

                printf("\nOpcao invalida!\n");
        }

    } while(opcao != 0);

    //para limar memoria

    apagarIndustria(
        &listaIndustria
    );

    apagarComercio(
        &inicioComercio,
        &fimComercio
    );

    apagarServico(
        &listaServico
    );

    apagarUnificada(
        &listaUnificada
    );

    return 0;
}