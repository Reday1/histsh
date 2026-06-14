#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void get_input(void);
void add_to_history(void);
void print_history(void);
//GLOBALS
char buffer[256] ;
char *history[100];
int count = 0;

int main(void){

    
    //main loop
    while (1){
        get_input();
        // if exit -> exit(0)
        // else if : add_to_history
        // else if : print_history

        if (strcmp(buffer, "exit")==0)
            exit(0);
        else if (strcmp(buffer, "history")==0)
            print_history();
        else if (strcmp(buffer, "clear") == 0) {
            for (int i = 0; i < count; i++) {
                free(history[i]);
                history[i] = NULL;
            }
            count = 0;
        }
        else 
            add_to_history();
    }

    return 0;
}

void get_input(void){
if (fgets(buffer, sizeof(buffer), stdin) != NULL){
    buffer[strcspn(buffer,"\n")]='\0';
}
}

void add_to_history(void){
    char* cptr;
    cptr = calloc(1,strlen(buffer)+1);
    strcpy(cptr, buffer);
    history[count] = cptr;
    count++;
}

void print_history(void){
    for (int i = 0 ; i < count; i++ )
        printf("%s\n", history[i]);   
}
