#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>

int main(){

    printf("Codice eseguito prima del fork\n");

    pid_t pid = fork();
    printf("Codice eseguito dopo il fork\n");

    if(pid == 0){
        printf("Codice del processo figlio: %d\n", getpid());
        printf("Il codice del mio processo padre e': %d\n", getppid());
        sleep(2);
        exit(10);
    }else{
        printf("Codice del processo padre: %d\n", getpid());
        int status;
        wait(&status);
    }
    printf("Codice del processo principale: %d\n", getpid());
}
