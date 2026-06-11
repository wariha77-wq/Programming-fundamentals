#include <stdio.h>
#include<stdlib.h>

int main(){
    
    int n;
    printf("Enter number of movie categories: ");
    scanf("%d",&n);
    
    int *ratings=(int*) malloc(n*sizeof(int));
    
    if(ratings==NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }
    
    for(int i=0;i<n;i++){
        printf("Enter Rating Count for Category %d: ",i+1);
        scanf("%d",&ratings[i]);
    }
    
    
    int choice,catindex,updcount;
    printf("Do you want to update any category?(Yes=1/No=0): ");
    scanf("%d",&choice);
    if(choice==1){
        printf("Enter Category(1 to %d): ",n);
        scanf("%d",&catindex);
        printf("Enter Updated Count: ");
        scanf("%d",&updcount);
        
        ratings[catindex-1]=updcount;
    }
    
    
    int total=0,highest=0;
    for(int i=0;i<n;i++){
        total+=ratings[i];
        if(ratings[highest]<ratings[i]){
            highest=i;
        }
    }
    printf("Total ratings: %d\n", total);
    printf("Average ratings: %.2f\n",(float)total/n);
    printf("Highest rated category: Category %d with %d ratings\n", 
        highest+1, ratings[highest]);
    
    free(ratings);
    return 0;
}