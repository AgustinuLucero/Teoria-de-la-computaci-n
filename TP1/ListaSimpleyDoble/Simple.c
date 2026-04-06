#include <stdio.h>
#include <stdlib.h>

struct listaEnlazada{
    int dato;
    struct listaEnlazada *siguiente;
 };

 typedef struct listaEnlazada NodoLista;
 typedef NodoLista *ListaSimple;

 void insertarComienzo(ListaSimple *inicio, int dato){
     ListaSimple nuevo;

     nuevo = malloc(sizeof(NodoLista));
     if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->siguiente = NULL;

        nuevo->siguiente = *inicio;
        *inicio = nuevo;
     }
 }

  void insertarFinal(ListaSimple *inicio, int dato){
     ListaSimple nuevo;
     ListaSimple actual;

     actual = *inicio;

     nuevo = malloc(sizeof(NodoLista));

     if(nuevo != NULL){
        nuevo->dato = dato;
        nuevo->siguiente = NULL;

        if(*inicio == NULL){
            *inicio = nuevo;
        }else{
            while(actual->siguiente != NULL){
            actual = actual->siguiente;
            }

            actual->siguiente = nuevo;
        }


     }
 }

 void insertarMedio(ListaSimple *inicio, int dato){
     ListaSimple nuevo;
     ListaSimple anterior;
     ListaSimple actual;

     nuevo = malloc(sizeof(NodoLista));
     actual = *inicio;
     anterior = NULL;

     if(nuevo != NULL){
        nuevo->dato=dato;
        nuevo->siguiente=NULL;

        while(actual!=NULL && dato > nuevo->dato){
            anterior = actual;
            actual = actual->siguiente;
        }

        if(anterior == NULL){
            nuevo->siguiente = *inicio;
            *inicio = nuevo;
        }else{
            anterior->siguiente = nuevo;
            nuevo->siguiente = actual;
        }

     }
 }

 int detectarCicloSimple(ListaSimple inicio){
    ListaSimple tortuga = inicio;
    ListaSimple liebre = inicio;

    while(liebre != NULL && liebre->siguiente != NULL){
        tortuga = tortuga->siguiente;
        liebre = liebre->siguiente->siguiente;

        if(tortuga == liebre){
            return 1;
        }
    }

    return 0;
 }

