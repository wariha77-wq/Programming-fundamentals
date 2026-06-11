#include <stdio.h>
//1. Store a name in a variable and print it using a pointer.
char name[]="Rawaha Rashid";
char *ptr=name;
printf("Name: %s\n", ptr);

//Take two strings and perform: length, copy, join.
 char name1[50]="Wariha Tariq ";
char name2[]="AND Rawaha Rashid";
    
   int len1 = strlen(name1);
   int len2 = strlen(name2);
   
   char copy[100];
   
   strcpy(copy,"They love Eachother!");
   
   printf("lengths: %d, %d\n",len1,len2);
   printf("%s",copy);
   
  strcat(name1,name2);
    
   printf("\n%s",name1);
//Access at least one element of a 2D array using pointer notation.
 int marks[3][3]={{21,33,22},
                     {65,23,98},
                     {56,87,43}};
                     
   int (*ptr)[3]=marks;
   printf("%d\n",(*(ptr+2))[1]);   

//swaping func
void swap(int* a,int* b){
    //Method 1
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
    //Method 2
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    
}

//rev str
char str[50]="I am going to win!";
  int len= strlen(str);
  char rev[50];
  for(int i=0;i<=len;i++){
      rev[i]=str[len-1-i];
  }
  rev[len]='\0';
  printf("%s",rev);
//pointer

  //Calculate the Mirror-Stability Score of the line, representing how many characters match their
// symmetric counterpart(string have same characters in start and end).
// 2. Count the total number of space characters in the line, representing missing or eroded sections.

#include <stdio.h>
#include<string.h>
void stability(char str[],int start,int end,int* score){
    if(start>end) return;
    if(str[start]==str[end]) (*score)++;
    
    stability(str,start+1,end-1,score);
} 
int spaces(char* str){
    int count=0;
    while(*str!='\0'){
        if(*str==' ') count++;
        
        str++;
    }
    
    return count; 
}

int main() {
    char str[100];
    int score=0;
    printf("Enter manuscript line: ");
    fgets(str,100,stdin);
    int len = strlen(str);
    if(str[len-1]=='\n'){
        str[len-1]='\0';
        len--;
    }
    stability(str,0,len-1,&score);
    printf("\n=== Analysis Result ===\n"); 
    printf("\nMirror Stability Score:%d\n",score);
    printf("Number of spaces: %d\n",spaces(str));

    return 0;
}

// paper B
#include <stdio.h>
#include<string.h>
struct students{
    int id;
    char name[30];
    float marks[3];
};
int main() {
  int n;
  printf("Enter number of students:");
  scanf("%d",&n);
  getchar();
  
  struct students s[n];
  
  for(int i=0;i<n;i++){
      printf("Enter details of student %d:\n",i+1);
      printf("Name:");
      fgets(s[i].name,30,stdin);
    
      s[i].name[strcspn(s[i].name,"\n")]='\0';
      
      printf("ID:");
      scanf(" %d",&s[i].id);
      printf("Math Marks:");
      scanf(" %f",&s[i].marks[0]);
      printf("Physics Marks:");
      scanf(" %f",&s[i].marks[1]);
      printf("English Marks:");
      scanf("%f",&s[i].marks[2]);
      getchar();
  }
  
  
  
    return 0;
}
// vowel pointers
#include<stdio.h>
#include<string.h>
int main(){
    char str[10];
    printf("Enter a string:");
    fgets(str,10,stdin);
    char *v = str;
    int count =0;
    while(*v!='\0'){
        if(*v=='a'||*v=='e'||*v=='i'||*v=='o'||*v=='u'){
            count++;
        }
        v++;
    }
    printf("%d",count);
    return 0;
}