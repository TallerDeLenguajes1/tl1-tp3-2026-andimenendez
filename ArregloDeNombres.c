
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void MostrarPersonas (char * vector [],int n)
{
    printf("Listado de nombres \n");
    for (int i = 0; i < n; i++)
    {
       printf("%s \n",vector[i]);
    }  
}

int main ()
{
    char *nombres[5];
    char nombre_aux[30];
    int opcion;

    for(int i=0; i < 5;i++)
    {
        printf("ingrese un nombre: ");
        gets(nombre_aux);

        int longitud_nombres = strlen(nombre_aux) + 1;

        nombres[i] = malloc(sizeof(char) * longitud_nombres);

        strcpy(nombres[i],nombre_aux);

    }

    MostrarPersonas(nombres,5);

}