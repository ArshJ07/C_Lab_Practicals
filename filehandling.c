#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fptr;
    fptr=fopen("g8fh.txt","a");
    if(fptr==NULL){
        printf("Error in opening a file!");
        exit(1);
    }
    int x=1257;
    fprintf(fptr,"Hello world, Myself Arsh!\n");
    fprintf(fptr,"Chitkara University\n");//fprintf displays the output in file instead of console//
    fprintf(fptr,"My roll number is:%d",x);
    fclose(fptr);
    return 0;
}