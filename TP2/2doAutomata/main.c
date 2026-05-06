#include <stdio.h>
#include <stdlib.h>
struct Transicion{
    char simbolo;
    int destino;
    struct Transicion *siguiente;
};
typedef struct Transicion NodoTransicion;

struct Estado{
    int id;
    int eFinal;
    NodoTransicion *lista;
};

struct Automata{
    struct Estado *Q;
    int cantidadEstados;
    int estadoInicial;
};

void agregarTransicion(struct Automata *m, int origen, char simbolo, int destino){
    NodoTransicion *nueva = (NodoTransicion*) malloc(sizeof(NodoTransicion));

    nueva->simbolo = simbolo;
    nueva->destino = destino;
    nueva->siguiente = m->Q[origen].lista;
    m->Q[origen].lista = nueva;
}

void simular(struct Automata m, char *palabra){
    int actual = m.estadoInicial;
    printf("Inicio: %d\n", actual);

    for(int i=0; palabra[i] != '\0'; i++){
        char simbolobuscado = palabra[i];
        NodoTransicion *aux = m.Q[actual].lista;
        int encontrado = 0;
        //busco los adyacentes del estado actual
        while(aux !=NULL){
            if(aux->simbolo == simbolobuscado){
                printf("q%d --(%c)--> q%d ", actual, simbolobuscado, aux->destino);
                actual = aux->destino;
                encontrado = 1;
                break;
            }
            aux = aux->siguiente;
        }
        if(!encontrado){
            printf("\nNo hay transiciones para el estado %c desde q%d\n", simbolobuscado, actual);
            return;
        }
    }
    if(m.Q[actual].eFinal){
        printf("\nPalabra aceptada\n");
    }else{
        printf("\nPalabra rechazada\n");
    }
}

struct Automata crearAutomata(){
    struct Automata m;
    m.cantidadEstados = 6;
    m.estadoInicial=0;

    m.Q = (struct Estado*) malloc(m.cantidadEstados * sizeof(struct Estado));

    for(int i=0; i<6; i++){
        m.Q[i].id = i;
        m.Q[i].lista = NULL;
        m.Q[i].eFinal = (i==2 || i==5);
    }

    //cargo el automata
    agregarTransicion(&m, 0, 'a',1);
    agregarTransicion(&m, 0, 'b',3);
    agregarTransicion(&m, 1, 'a',4);
    agregarTransicion(&m, 1, 'b',2);
    agregarTransicion(&m, 3, 'b',4);
    agregarTransicion(&m, 4, 'b',4);
    agregarTransicion(&m, 4, 'a',5);


    return m;

};

int main(){
    struct Automata miAutomata = crearAutomata();
    char palabra[100];
    int op;

    do{
        printf("Automata ab|(b|aa)b*a\n");
        printf("Ingresa una cadena: ");
        scanf("%s",palabra);
        simular(miAutomata,palabra);
        printf("\nSeguir? [1]-SI; [2]-NO\n");
        scanf("%d",&op);
    }while(op!=2);
    printf("Adios");
    return 0;
}
