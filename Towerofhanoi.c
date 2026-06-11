#include <stdio.h>
//s-->source,h-->helper,d-->destination
void tower(int n,char s,char h,char d){
    if(n==0) return;
    tower(n-1,s,d,h); //the small triangle tower
    printf("%c --> %c\n",s,d); //the last disk of big tower to dest
    tower(n-1,h,s,d); //moves the small tower to the main dest
    return;
}
int main() {
    
    int n;
    printf("Enter the number of disks:");
    scanf("%d",&n);
    tower(n,'A','B','C');

    return 0;
}