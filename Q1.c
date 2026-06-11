#include <stdio.h>
 //======================Question 01=========================
void Addnewbook(int isbns[],int quantities[],char titles[][50],float prices[],int* record){
        int isbn;
        printf("Enter ISBN: ");
        scanf("%d",&isbn);
        for(int i=0;i<*record;i++){
            if(isbn==isbns[i]){
                printf("Duplicate ISBN Detected!");
            return;
            }
        }
        isbns[*record]=isbn;
        
        printf("Enter the Title:");
        scanf(" %[^\n]",titles[*record]);
        
        printf("Enter Quantity:");
        scanf(" %d",&quantities[*record]);
        
        printf("Enter the price:");
        scanf("%f",&prices[*record]);
            
        (*record)++;
        printf("Book Added Successfully!\n");
        }
        
void  ProcessSale(int isbns[],int quantities[],char titles[][50],float prices[],int record){
        int isbn,sale;
        printf("Enter ISBN: ");
        scanf("%d",&isbn);
        
       
        for(int i=0;i<record;i++){
            if(isbn==isbns[i]){
            printf("Enter number of copies:");
            scanf("%d",&sale);
            if(quantities[i]>=sale){
                quantities[i]-=sale;
                printf("Sale Successful!\n");
            }else{
                printf("Out of stock\n");
            }
           
        return;
        }
     } printf("Book not found!\n");
}   
void Generatereport(int isbns[],int quantities[],char titles[][50],float prices[],int record){
    
    printf("\n===Low Stock Books Details===\n");
    for(int i=0;i<record;i++){
        if(quantities[i]<5){
            printf("Book %d:\n",i+1);
            printf("ISBN:%d\n",isbns[i]);
            printf("Quantity:%d\n",quantities[i]);
            printf("Title: %s\n", titles[i]);
            printf("Price: %.2f\n", prices[i]);
        }
    }
    
    
    
}      
int main(){
    int choice,isbns[100],quantities[100],record=0;
    char titles[100][50];
    float prices[100];
 
    
    do{
        printf("===Menu Options===\n");
        printf("1.Add New Book\n2.Process a Sale\n3.Generate Low-Stock Report\n4.Exit!\n");
        printf("Enter choice:");
        scanf("%d",&choice);
        
        switch(choice){
            case 1:
            Addnewbook(isbns,quantities,titles,prices,&record);
            break;
            case 2:
            ProcessSale(isbns,quantities,titles,prices,record);
            break;
            case 3:
            Generatereport(isbns,quantities,titles,prices,record);
            break;
        }
    }while(choice!=4);
    
    return 0;
}