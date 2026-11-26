// implementazione ADT figura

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

float area(Figura f){
    switch (f.tipo){
        case QUADRATO:
            return f.dati.datiQuadrato.lato * f.dati.datiQuadrato.lato;
        case RETTANGOLO:
            return f.dati.datiRettangolo.base * f.dati.datiRettangolo.altezza;
    }
}

float perimetro(Figura f){
    switch(f.tipo){
        case QUADRATO:
            return f.dati.datiQuadrato.lato * 4;
        case RETTANGOLO:
            return (f.dati.datiRettangolo.base * 2) + (f.dati.datiRettangolo.altezza * 2);
    }
}