//============================================Question 02=============================================================
void customerinfo(char name[],char CNIC[]){
    printf("Enter your name:");
    scanf(" %[^\n]",name);
    
    printf("Enter your CNIC:");
    scanf("%s",CNIC);
    
    printf("Customer info saved Successfully!");
}
void displayinventory(int code[],int quantity[],int price[],int size){
    printf("\nProduct code\tQuantity in stock\tPrice per product\n");
    for(int i=0;i<size;i++){
        printf("\t%03d\t\t\t\t\t%d\t\t\t\t\t%d\n",code[i],quantity[i],price[i]);
    }
}
void additem(int code[],int quantity[],int price[],int size,int cartcode[],int cartquantity[],int* cartcount){
    int usercode,qty,found=-1;
    
    printf("Enter Product code:");
    scanf("%d",&usercode);
    for(int i=0;i<size;i++){
        if(usercode==code[i]){
            found=i;
            break;
        }
        
    }
    if(found==-1){
        printf("Product Not found!\n");
        return;
    }
     printf("Enter Product Quantity:");
     scanf("%d",&qty);
     if(qty>quantity[found]){
         printf("Not enough stock available!\n");
     }else{
          cartcode[*cartcount]=code[found];
          cartquantity[*cartcount]=qty;
          (*cartcount)++;
         printf("Added to Cart successfully!\n");
         quantity[found]-=qty;
     }
}
float displaybill(int code[],int price[],int size,int cartcode[],int cartquantity[],int cartcount){
   
    float totalbill=0;
    char promo[20];
    for(int i=0;i<cartcount;i++){
        int index=-1;
        for(int j=0;j<size;j++){
            if(cartcode[i]==code[j]){
                index=j;
                break;
            }
        }
        if(index!=-1){
        totalbill+=price[index]*cartquantity[i];
        }
    }
    printf("Total Bill without Discount: %.3f\n",totalbill);
    printf("Enter Promocode:");
    scanf("%s",promo);
    float finalTotal = totalbill;

    if(promo[0]=='E' && promo[1]=='i' && promo[2]=='d'){
        finalTotal = totalbill * 0.75;
        printf("Discount applied! (25%% off)\n");
    }

    printf("Final Bill: %.2f\n", finalTotal);
    return finalTotal;
}
void showinvoice(char name[],char CNIC[],float FinalBill){
    printf("\n=====Customer Invoice=====\n");
    printf("Name:%s\n",name);
    printf("CNIC:%s\n",CNIC);
    printf("Final Bill:%.3f\n",FinalBill);
    return;
}
void  updateinvent(int code[],int price[],int quantity[],int size){
    int pcode,qty;
    printf("Enter Product code:");
    scanf("%d",&pcode);
    int index=-1;
    for(int i=0;i<size;i++){
        if(pcode==code[i]){
            index=i;
            break;
        }
    }
    if(index!=-1){
    printf("Enter the Quantity:");
    scanf("%d",&qty);
    quantity[index]+=qty;
    }else{
        printf("Product not Found!");
    }
}
int main() {
    int choice;
    char name[25],CNIC[20];
    int cartcode[5],cartquantity[5],cartcount=0;
    int code[5]={1,2,3,4,5},quantity[5]={30,24,18,21,40},price[5]={300,550,730,280,900};
    float FinalBill;
    
    do{
        printf("\n===Supermarket Store Menu===\n\n");
        printf("1.Customer information\n2.Display inventory\n3.Update inventory\n4.Add item to cart\n5.Display total bill\n6.Show invoice\n7.Exit the System\n\n");
        
        printf("Enter Choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            customerinfo(name,CNIC);
            break;
            case 2:
            displayinventory(code,quantity,price,5);
            break;
            case 3:
            updateinvent(code,price,quantity,5);
            break;
            case 4:
            additem(code,quantity,price,5,cartcode,cartquantity,&cartcount);
            break;
            case 5:
            FinalBill=displaybill(code,price,5,cartcode,cartquantity,cartcount);
            break;
            case 6:
             if(FinalBill == 0){
            printf("Please generate bill first!\n");
            } else 
            showinvoice(name,CNIC,FinalBill);
        }
            break;
        }
    }while(choice!=7);
    
    return 0;
}
