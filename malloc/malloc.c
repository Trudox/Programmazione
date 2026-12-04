#include <stdlib.h>
#include <stdio.h>

int main(){
    int *pi;
    int dimensione;

    printf("Dimesione?\n");
    scanf("%d", &dimensione);
    pi = (int*) malloc(dimensione * sizeof(int));

    for(int i = 0; i < dimensione; i++)
        *(pi + i) = i *2;
    for(int i = 0; i < dimensione; i++)
        printf("%d\n", pi[i]);

    free(pi);
    pi = NULL;
}