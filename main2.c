#include <stdio.h>

int main (int argc, char *argv[]) {

    FILE *f;

    char nombres[5][20];
    int edades[5];

    f = fopen("nombre.txt","r");

    for (int i = 0; i < 5; i++)
    {
        fscanf(f,"%s %d\n",&nombres[i],&edades[i]);
        printf("Estudiante %d\n",i);
        printf("Nombre: %s\n",nombres[i]);
        printf("Edad: %d\n",edades[i]);
    }
    
    fclose(f);


    return 0;
}