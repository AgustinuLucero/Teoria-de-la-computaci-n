#include <stdio.h>
#include <stdlib.h>
#include "Simple.c"
#include "Doble.c"

 void imprimir(ListaSimple inicio){
    ListaSimple actual;
    actual = inicio;
    while(actual != NULL){
        printf("%d -> ", actual->dato);
        actual = actual->siguiente;
    }
 }

  void imprimirDos(ListaDoble inicio){
    ListaDoble actual;
    actual = inicio;
    while(actual != NULL){
        printf("%d -> ", actual->dato);
        actual = actual->siguiente;
    }
 }

int main()
{
    int op = -1;
    int valor;
    int posicion;

    ListaSimple lista = NULL;
    ListaDoble listaDoble = NULL;

    do{
        printf("1- Lista simple\n");
        printf("2- Lista doble\n");
        printf("3- Salir\n");
        scanf("%d",&op);
        switch(op){
        case 1:
            printf("Ingrese un valor: ");
            scanf("%d", &valor);
            printf("Usted quiere ingresar el valor en:\n");
            printf("1- Comienzo\n");
            printf("2- Medio(Utiliza algoritmo mayor o menor)\n");
            printf("3- Final\n");
            scanf("%d", &posicion);
            switch(posicion){
            case 1:
                insertarComienzo(&lista,valor);
                imprimir(lista);
                printf("\n");

                if(detectarCicloSimple(lista)==1){
                    printf("CUIDADO: Se detecto un ciclo infinito\n");
                }else{
                    printf("La lista es lineal y sin ciclos\n");
                }

                break;
            case 2:
                insertarMedio(&lista,valor);
                imprimir(lista);
                printf("\n");

                if(detectarCicloSimple(lista)==1){
                    printf("CUIDADO: Se detecto un ciclo infinito\n");
                }else{
                    printf("La lista es lineal y sin ciclos\n");
                }
                break;
            case 3:
                 insertarFinal(&lista,valor);
                 imprimir(lista);
                 printf("\n");

                 if(detectarCicloSimple(lista)==1){
                    printf("CUIDADO: Se detecto un ciclo infinito\n");
                }else{
                    printf("La lista es lineal y sin ciclos\n");
                }
                break;
            }

            break;
        case 2:
            printf("Ingrese un valor: ");
            scanf("%d", &valor);
            printf("Usted quiere ingresar el valor en:\n");
            printf("1- Comienzo\n");
            printf("2- Medio(Utiliza algoritmo mayor o menor)\n");
            printf("3- Final\n");
            scanf("%d", &posicion);

            switch(posicion){
                case 1:
                    insertarComienzoDoble(&listaDoble, valor);
                    imprimirDos(listaDoble);
                    printf("\n");
                    printf("Lista invertida: ");
                    invertirDoble(&listaDoble);
                    printf("\n");

                    break;
                case 2:
                    insertarMedioDoble(&listaDoble,valor);
                    imprimirDos(listaDoble);
                    printf("\n");
                    printf("Lista invertida: ");
                    invertirDoble(&listaDoble);
                    printf("\n");

                    if(detectarCicloSimple(lista)== 1 ){
                        printf("CUIDADO: Se detecto un ciclo infinito\n");
                    }else{
                        printf("La lista es lineal y sin ciclos\n");
                    }

                    break;
                case 3:
                    insertarFinalDoble(&listaDoble,valor);
                    imprimirDos(listaDoble);
                    printf("Lista invertida: ");
                    invertirDoble(&listaDoble);
                    printf("\n");

                    if(detectarCicloSimple(lista)== 1){
                        printf("CUIDADO: Se detecto un ciclo infinito\n");
                    }else{
                        printf("La lista es lineal y sin ciclos\n");
                    }

                break;
            }

            break;

        case 3:
            printf("Saliendo...\n");
            break;
        default:
            printf("Error: Elija otra opcion");
        }
    }while(op!=3);
    return 0;
}
