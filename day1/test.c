#include<stdio.h>

int main(){
    FILE* file;
    int integer;
    file = fopen("sample.txt","r");
    fscanf(file,"%d",&integer);
    printf("%d",integer);

}