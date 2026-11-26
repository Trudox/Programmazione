#include <stdio.h>          //<> per indicare a include di cercare il file dentro alla cartella degli header di sistema /usr/include
#include "aritmetica.h"     //"" per indicare a include di cercare il file dentro alla cartella corrente

//Il comando gcc -c main.c compila il sorgente main.c e produce il file oggetto main.o

int main(){
    printf("Somma = %d\n", somma(2,3));
}