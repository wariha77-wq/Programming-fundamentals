#include<stdio.h>
int main(){
    
    FILE* ptr;
    ptr= fopen("file.txt","r");
    char str[100];
    while(fgets(str,100,ptr)!=NULL){  //Printing the content in the file
        printf("%s",str);
    }
    char str2[50]="This is my job";  //Writing in the file
    fputs(str2,ptr);
    fclose(ptr);
    
}
