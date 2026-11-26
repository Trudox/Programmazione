#include <stdio.h>

typedef enum {
    ROSSO, GIALLO, VERDE
} Semaforo;


int main(){
    Semaforo semaforo;
    semaforo = VERDE;
    if (semaforo == ROSSO) {
        printf("fermo\n");
    }
}