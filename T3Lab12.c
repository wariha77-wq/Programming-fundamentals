#include <stdio.h>
#include<stdlib.h>
#include<string.h>

int containdigit(char *str){
    for(int i=0;i<strlen(str);i++){
        if(str[i] >= '0' && str[i] <= '9'){
            return 1;
        }
    }
    return 0;
}
int main() {
    int n;
   
    printf("Enter number of Usernames:");
    scanf("%d",&n);
    getchar();
   
    char** username=(char**) malloc(n*sizeof(char*));
   
    if(username==NULL){
        printf("Memory allocation Failed!\n");
        return 1;
    }
    
    char temp[100];
    for(int i=0;i<n;i++){
        printf("Enter Username %d: ",i+1);
        fgets(temp,100,stdin);
        int len =strlen(temp);
        if(temp[len-1]=='\n'){
            temp[len-1]='\0';
            len--;
        }
        username[i] = malloc((len+1)*sizeof(char));
        
        strcpy(username[i],temp);
    }
   for(int i=0;i<n;i++){
       if(containdigit(username[i])==0){
           printf("Username: %s\n",username[i]);
       }
   }
   
   for(int i=0;i<n;i++){
       free(username[i]);
   }
   free(username);
   return 0;
}