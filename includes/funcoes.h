#ifndef FUNCOES_H
#define FUNCOES_H

#include "estruturas.h"

/* industria.c */

void inserirIndustria(
    TNoI **lista,
    TCadastro cadastro
);

void relatorioIndustria(
    TNoI *lista
);

void apagarIndustria(
    TNoI **lista
);

/* comercio.c */

void inserirComercio(
    TNoC **inicio,
    TNoC **fim,
    TCadastro cadastro
);

void relatorioComercio(
    TNoC *inicio
);

void relatorioComercioInvertido(
    TNoC *fim
);

void apagarComercio(
    TNoC **inicio,
    TNoC **fim
);

/* servico.c */

void inserirServico(
    TDescritorS *lista,
    TCadastro cadastro
);

void relatorioServico(
    TDescritorS *lista
);

void relatorioServicoInvertido(
    TDescritorS *lista
);

void apagarServico(
    TDescritorS *lista
);

/* arquivos.c */

void carregarIndustria(
    TNoI **lista
);

void carregarComercio(
    TNoC **inicio,
    TNoC **fim
);

void carregarServico(
    TDescritorS *lista
);

/* unificada.c */

void inserirUnificada(
    TDescritorU *lista,
    TCadastroU cadastro
);

void gerarListaUnificada(
    TNoI *industria,
    TNoC *comercio,
    TDescritorS *servico,
    TDescritorU *unificada
);

void relatorioUnificada(
    TDescritorU *lista
);

void relatorioUnificadaInvertida(
    TDescritorU *lista
);

void apagarUnificada(
    TDescritorU *lista
);

#endif