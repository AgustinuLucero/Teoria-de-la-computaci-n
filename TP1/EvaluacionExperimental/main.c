#include <stdio.h>
#include <stdlib.h>
#include <time.h>



struct listaEnlazada{
    int dato;
    struct listaEnlazada *siguiente;
};

typedef struct listaEnlazada NodoLista;
typedef NodoLista *Lista;

void listaInicio(Lista *inicio, int dato){
    Lista nuevo;
    nuevo = malloc(sizeof(NodoLista));

    if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->siguiente= *inicio;
        *inicio = nuevo;
    }
}

void arregloDinamico(int cantidad){

    int *arr = NULL;
    for(int i=0; i<cantidad; i++){
        //agrando el arreglo
        arr = realloc(arr, (i+1) * sizeof(int));
        for(int j=i; j>0; j--){
            arr[j] = arr[j-1];
        }

        arr[0] = rand() % 1000000 + 1;
    }

    free(arr);
}

int main()
{
    srand(time(NULL));
    Lista miLista;
    clock_t inicio,fin;
    double tiempo;

    printf("Evaluacion Experimental de Perfomance en C \n");
    printf("Insercion en Lista:\n");
    inicio = clock();
    for(int i = 0; i<1000000; i++){
        int random = rand() % 1000000 + 1;
        listaInicio(&miLista, random);
    }
    fin = clock();
    tiempo = (double) (fin-inicio) / CLOCKS_PER_SEC;
    printf("Tiempo de lista: %f segundos\n", tiempo);


    printf("Insercion en Arreglo:\n");
    inicio = clock();
    arregloDinamico(50000);
    fin = clock();
    tiempo = (double) (fin-inicio) / CLOCKS_PER_SEC;
    printf("Tiempo de arreglo: %f segundos", tiempo);
    return 0;
}
