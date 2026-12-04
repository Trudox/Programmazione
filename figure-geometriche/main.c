#include "figura.h"
#include <stdio.h>

int main(){
    Figura f;
    f = quadrato(2.7);
    printf("Area: %f, Perimetro: %f\n", area(f), perimetro(f));

    f = rettangolo(1.4, 2.5);
    printf("Area: %f, Perimetro: %f\n", area(f), perimetro(f));

    f = cerchio(1.5);
    printf("Area: %f, Perimetro: %f\n", area(f), perimetro(f));

    f = triangolo(3, 4, 5);
    printf("Area: %f, Perimetro: %f\n", area(f), perimetro(f));

    return 0;
}

/*ci sarebbero da mettere delle c.e. per ogni triangolo altrimenti in caso di lati negativi 
o triangoli "impossibili" si hanno output errati (giustamente, ma non segnalati)*/ 