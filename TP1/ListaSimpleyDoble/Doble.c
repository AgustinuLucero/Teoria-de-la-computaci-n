#include <stdio.h>
#include <stdlib.h>

struct ListaEnlazadaDoble{
    int dato;
    struct ListaEnlazadaDoble *siguiente;
    struct ListaEnlazadaDoble *anterior
};

typedef struct ListaEnlazadaDoble NodoDoble;
typedef NodoDoble *ListaDoble;

void insertarComienzoDoble(ListaDoble *inicio, int dato){
    ListaDoble nuevo;

    nuevo = malloc(sizeof(NodoDoble));

    if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->anterior = NULL;
        nuevo->siguiente = *inicio;

        if(*inicio != NULL){
            (*inicio)->anterior = nuevo;
        }

        *inicio = nuevo;
    }
}

void insertarFinalDoble(ListaDoble *inicio, int dato){
    ListaDoble nuevo;
    ListaDoble actual;

    nuevo = malloc(sizeof(NodoDoble));

    if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->siguiente = NULL;
        nuevo->anterior= NULL;
        if(*inicio == NULL){
            *inicio = nuevo;
        }else{
            actual = *inicio;
            while(actual->siguiente != NULL){
                actual = actual->siguiente;

            }

            actual->siguiente = nuevo;
            nuevo->anterior = actual;
        }
    }
}

void insertarMedioDoble(ListaDoble *inicio, int dato ){
    ListaDoble actual;
    ListaDoble anterior;
    ListaDoble nuevo;

    nuevo = malloc(sizeof(NodoDoble));

    if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->siguiente = NULL;
        anterior = NULL;
        actual = *inicio;

        while(actual!=NULL && dato > actual->dato){
            anterior = actual;
            actual = actual->siguiente;
        }


        if(anterior == NULL){
            nuevo->siguiente = *inicio;
            nuevo->anterior = NULL;
            if (*inicio != NULL) {
                (*inicio)->anterior = nuevo;
            }
            *inicio = nuevo;
        }else{
            anterior->siguiente = nuevo;
            nuevo->anterior = anterior;
            nuevo->siguiente = actual;
            if(actual!=NULL){
                actual->anterior = nuevo;
            }

        }
    }
}

void invertirDoble(ListaDoble *inicio){
    ListaDoble actual = *inicio;
    ListaDoble temp = NULL;
    if(actual == NULL) return ;

    while(actual != NULL){
        temp = actual->anterior;
        actual->anterior = actual->siguiente;
        actual->siguiente = temp;

        temp = actual;
        actual = actual->anterior;
    }

    if(temp != NULL){
        *inicio = temp;
    }
}
