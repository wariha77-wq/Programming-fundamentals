#include <stdio.h>
#include<stdlib.h>
#include<string.h>
int main() {
    int n;
   
    printf("Enter number of Feedback entries:");
    scanf("%d",&n);
    getchar();
   
    char** feedback=(char**) malloc(n*sizeof(char*));
   
    if(feedback==NULL){
        printf("Memory allocation Failed!\n");
        return 1;
    }
    char temp[1000];
    for(int i=0;i<n;i++){
        printf("Enter feedback %d:",i+1);
        fgets(temp,1000,stdin);
        int len = strlen(temp);
        if(temp[len-1]=='\n'){
            temp[len-1]='\0';
            len--;
        }
       
    feedback[i]=malloc((len+1)*sizeof(char));    
   
    strcpy(feedback[i],temp);
    }
    int totalchar=0;
    for(int i=0;i<n;i++){
        totalchar+=strlen(feedback[i]);
    }
    
    char *longest = feedback[0];
    char **ptr =feedback;
    
    for(int i=0;i<n;i++,ptr++){
        if(strlen(*ptr)>strlen(longest)){
            longest=*ptr;
        }
    }
    printf("Longest feedback: %s\n",longest);
    
    for(int i=0;i<n;i++){
        printf("Feedback %d: ",i+1);
        printf("%s\n",feedback[i]);
    }
   
   for(int i = 0; i < n; i++){
    free(feedback[i]);
   }

   free(feedback);
   
    return 0;
}
//Sort names alphabatically
for(int i=0;i<n-1;i++){
    for(int j=i+1;j<n;j++){
        if(strcmp(str[i],str[j])>0){
            char *temp;
            temp=str[i];
            str[i]=str[j];
            str[j]=temp;
        }
        
    }
}