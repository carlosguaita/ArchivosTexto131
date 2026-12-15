#include <stdio.h>

int main (int argc, char *argv[]) {

    FILE *f;

    char nombres[5][20] = {"Luis Perez", 
                          "Lucia Gomez",
                          "Jose Davila",
                          "Pedro Duarte",
                          "Angel Viera"};
    int edades[5] = {19,20,18,21,19};

    f = fopen("nombre.txt","a+");

    for (int i = 0; i < 5; i++)
    {
       fprintf(f,"%s %d\n",nombres[i],edades[i]);
    }

    fclose(f);



    return 0;
}