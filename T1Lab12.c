#include <stdio.h>
#include<stdlib.h>
int main() {
    int n;
    printf("Enter number of book Categories:");
    scanf("%d",&n);
    
    int* stock = (int*) malloc(n*sizeof(int));
    
    if(stock==NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }
    
    for(int i=0;i<n;i++){
        printf("Enter stock of Book Category %d :",i+1);
        scanf("%d",&stock[i]);
    }
    
    int choice;
    printf("If you want to update any category (yes=1/No=0):");
    scanf("%d",&choice);
    int bookindex,newstock;
    if(choice==1){
        printf("Enter Book category index(0 to %d):",n-1);
        scanf("%d",&bookindex);
        
        if (bookindex >= 0 && bookindex < n) {
            printf("Enter new stock: ");
            scanf("%d", &newstock);

        stock[bookindex]+=newstock;
            
        }else{
            printf("Invalid Index!\n");
        }
        
        
    }
    int total=0,minindex=0;
    
    for(int i=0;i<n;i++){
        total+=stock[i];
        if(stock[i]<stock[minindex]){
            minindex=i;
        }
    }
    float avg =(float)total/n;
    printf("Total stock: %d\n",total);
    printf("Average Stock: %.2f\n",avg);
    printf("Minimum Stock Index: %d\n",minindex);
    free(stock);
    return 0;
}


