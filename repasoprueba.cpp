#include <string.h>
#include <stdlib.h>
using namespace std;
int strlen1(const char *);

int strlen1(const char *cadena){
    const char *p=cadena;
    while(*p!='\0')
    *p++;
    return p-cadena;
}

int main(int argc, char** argv) {
    char cad[200];
    int len;
    printf("Ingrese la cadena de caracteres!!! ");
    cin.getline(cad,200);
    len=strlen1(cad);
    printf("La longitud de la cadena ingresada por teclas es : %d ",len);
    return 0;
}
//final
// el josue el mas homosexual
// nada es igual me cuesrta aceptar
