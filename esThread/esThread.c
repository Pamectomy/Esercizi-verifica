#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <pthread.h>

void *codice_thread(void *arg){

    printf("Sono il thread creato\n");

    int *valore = (int *)arg;
    printf("Il valore del numero inserito e' %d\n", *valore);

    return NULL;
}

int main(){

    printf("Io sono il processo princpale principale\n");

    int numero = 25;

    pthread_t ptid;
    pthread_create(&ptid, NULL, *codice_thread, &numero);

    pthread_join(ptid, NULL);
    return 0;
}
