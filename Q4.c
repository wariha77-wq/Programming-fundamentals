//====================Question 04==================
#include <stdio.h>
#define MAX 50
void push(int stack[],int maxsize,int* top){
    int element;
    if(*top==maxsize-1){
        printf("Error Overflow occurred!\n");
    }else{
        (*top)++;
        printf("Enter the element:");
        scanf("%d",&element);
        stack[*top]=element;
        printf("%d pushed onto stack.\n",element);
    }
    return;
}
void pop(int stack[],int* top){
    if(*top==-1){
        printf("Underflow Occurred! (No element to pop)\n");
    }else{
        printf("%d popped from stack!\n",stack[*top]);
        (*top)--;
    }
    return;
}

void peek(int stack[],int top){
    if(top==-1){
        printf("No element!\n");
    }else{
        printf("element: %d\n",stack[top]);
    }
    return;
}

void display(int stack[],int top){
    if(top==-1){
        printf("The stack is empty!\n");
    }else{
        for(int i=top;i>=0;i--){
            printf("stack:%d ",stack[i]);
        }
    }
    return;
}
int main() {
    int choice,top=-1;
    int stack[MAX];
    
    do{
        printf("\n========Menu========\n");
        printf("1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.Exit\n");
        printf("=====================\n\n");
        printf("Enter Choice:");
        scanf("%d",&choice);
        
        switch(choice){
            case 1:
            push(stack,MAX,&top);
            break;
            case 2:
            pop(stack,&top);
            break;
            case 3:
            peek(stack,top);
            break;
            case 4:
            display(stack,top);
            break;
           default:
            printf("Invalid choice! Please try again.\n");
        }
    }while(choice!=5);
    return 0;
}
//================================================================