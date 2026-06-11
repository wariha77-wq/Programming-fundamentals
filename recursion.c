#include <stdio.h>
int factorial(int n){
    if(n==1 || n==0) return 1;
    return n*factorial(n-1);
}
int reverse(int n,int r){
    if(n==0) return r;
    return reverse(n/10,r=r*10+(n%10));
}
int sumn(int n){
    if(n==0) return 0;
    return n+sumn(n-1);
}
void ascdes(int n){
    if(n==0) return;
    // printf("%d ",n);
    ascdes(n-1);
    printf("%d ",n);
    
}
int main() {

    int n,a;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("Enter the number:");
    scanf(" %d",&a);
    ascdes(n);
    printf("\n");
    printf("%d! = %d\n",n,factorial(n));
    printf("The reverse of the number %d is %d\n",n,reverse(a,0));
    printf("The sum of %d numbers is %d\n",n,sumn(n));
    
    return 0;
}
//===================Fibonnaci====================
#include <stdio.h>
int fibo(int n){
    if(n==1||n==0) return n;
    
    return fibo(n-2)+fibo(n-1);
}
int main() {
    
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("%d ",fibo(i));
    }
    
    return 0;
}
//=============Binary Search===============
#include <stdio.h>
int binarysearch(int arr[],int low,int high,int target){
    if(low>high) return -1;
    
    int mid=(low+high)/2;
    
    if(arr[mid]==target){
        return mid;
    }else if(arr[mid]<target){ //search in right
       return binarysearch(arr,mid+1,high,target);
    }else if(arr[mid]>target){ //search in left 
        return binarysearch(arr,low,mid-1,target);
    }
}
int main() {

int arr[]={2,5,8,12,13,20,25,31};
int n=8,target;

printf("Enter the number:");
scanf("%d",&target);

if(binarysearch(arr,0,n-1,target)==-1){
    printf("Not found");
}else{
    printf("%d found at index %d",target,binarysearch(arr,0,n-1,target));
}
    return 0;
}

//