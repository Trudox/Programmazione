// implementazione ADT figura
#include <math.h>
#include "figura.h"

//#include <math.h> per funzioni matematiche come sqrt
Figura quadrato(float l){
    Figura f;
    f.tipo = QUADRATO;
    f.dati.datiQuadrato.lato = l;
    return f;
}

Figura rettangolo(float b, float h){
    Figura f;
    f.tipo = RETTANGOLO;
    f.dati.datiRettangolo.base = b;
    f.dati.datiRettangolo.altezza = h;
    return f;
}

Figura cerchio(float r){
    Figura f;
    f.tipo = CERCHIO;
    f.dati.datiCerchio.raggio = r;
    return f;
}

Figura triangolo(float a, float b, float c){
    Figura f;
    f.tipo = TRIANGOLO;
    f.dati.datiTriangolo.a = a;
    f.dati.datiTriangolo.b = b;
    f.dati.datiTriangolo.c = c;
    return f;
}

float area(Figura f){
    switch (f.tipo){
        case QUADRATO:
            return f.dati.datiQuadrato.lato * f.dati.datiQuadrato.lato;
        case RETTANGOLO:
            return f.dati.datiRettangolo.base * f.dati.datiRettangolo.altezza;
        case CERCHIO:
            return M_PI * (f.dati.datiCerchio.raggio * f.dati.datiCerchio.raggio);
        case TRIANGOLO:
            float p = (f.dati.datiTriangolo.a + f.dati.datiTriangolo.b + f.dati.datiTriangolo.c) / 2;
            return sqrt(p * (p - f.dati.datiTriangolo.a) * (p - f.dati.datiTriangolo.b) * (p - f.dati.datiTriangolo.c));
    }
}

float perimetro(Figura f){
    switch(f.tipo){
        case QUADRATO:
            return f.dati.datiQuadrato.lato * 4;
        case RETTANGOLO:
            return (f.dati.datiRettangolo.base * 2) + (f.dati.datiRettangolo.altezza * 2);
        case CERCHIO:
            return 2 * M_PI * f.dati.datiCerchio.raggio;
        case TRIANGOLO:
            return f.dati.datiTriangolo.a + f.dati.datiTriangolo.b + f.dati.datiTriangolo.c;
    }
}