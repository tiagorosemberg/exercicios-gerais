#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "jogador.h"
#include "registro.h"
#include "servidor.h"

int main () {

    Servidor s;

    s = leRegistrosServidor();

    criaRelatorioServidor(s);

    return 0;
}