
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
void LiberarMemoria(char * vector[],int n){
    for (int i = 0; i < n; i++)
    {
        free(vector[i]);
    }
}
char *buscarNombrePorID(char *vector [],int n,int indice){
    for ( int i = 0; i < n; i++)
    {
        if(i == indice){
            return vector[i];
        }
    }
    return NULL;
}

int main ()
{
    char *nombres[5];
    char nombre_aux[30];
    int ID;
    

    for(int i=0; i < 5;i++)
    {
        printf("ingrese un nombre: ");
        gets(nombre_aux);

        int longitud_nombres = strlen(nombre_aux) + 1;

        nombres[i] = malloc(sizeof(char) * longitud_nombres);

        strcpy(nombres[i],nombre_aux);

    }
    MostrarPersonas(nombres,5);
    // Interfaz de búsqueda por ID 
    printf("\nIngrese el ID (indice) a buscar: ");
    scanf("%d", &ID);
  char * nombreBuscadoID = buscarNombrePorID(nombres,5,ID);
        if (nombreBuscadoID == NULL)
        {
           printf ("no se encontro el nombre \n");
        }else{
            printf("el nombre buscado es: %s \n",nombreBuscadoID);
        }
    
    LiberarMemoria(nombres,5);

}