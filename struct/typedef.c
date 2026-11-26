#include <stdio.h>

typedef int Intero;
typedef char Stringa[20];

int main(){
    Intero a;
    Stringa s;
    printf("Inserire un numero intero: ");
    scanf("%d",&a);
    printf("Inserire una stringa (MAX 20 char): ");
    scanf("%s",s);
    printf("%d\n%s\n", a, s);
}