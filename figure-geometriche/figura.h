// interfaccia ADT figura

typedef enum {QUADRATO, RETTANGOLO, CERCHIO, TRIANGOLO} TipoFigura;

typedef struct {
    float lato;
} DatiQuadrato;

typedef struct{
    float base;
    float altezza;
} DatiRettangolo;

typedef struct{
    float raggio;
} DatiCerchio;

typedef struct{
    float a;
    float b;
    float c;
} DatiTriangolo;

typedef struct{
    TipoFigura tipo;
    union{
        DatiQuadrato datiQuadrato;
        DatiRettangolo datiRettangolo;
        DatiCerchio datiCerchio;
        DatiTriangolo datiTriangolo;
    } dati;
} Figura;

Figura quadrato(float l);

Figura rettangolo(float b, float h);

Figura cerchio(float r);

Figura triangolo(float a, float b, float c);

float area(Figura f);

float perimetro(Figura f);