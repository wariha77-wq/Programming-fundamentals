#include<stdio.h>

//Reversal of string using pointers
void s(char* ptr,int len){
     for(int i=0,j=len-1;i<j && j>=0;i++,j--){
        char temp= ptr[i];
        ptr[i]=ptr[j];
        ptr[j]=temp;
     }
     return;
}

int main(){
char str[50]="I am doing well in my studies";
int len=0;
while(str[len]!='\0'){
    len++;
}
s(str,len);
printf("%s",str);
    return 0;
}
//Frequency of letters
 char str[50];
    int freq[26]={0};
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    int len =strlen(str);
    if(str[len-1]=='\n'){
        str[len-1]='\0';
    }
    
    for(int i=0;i<len;i++){
        if(isalpha(str[i])){
            freq[tolower(str[i])-'a']++;
        }
    }
    for(int i=0;i<26;i++){
        if(freq[i]>0){
            printf("%c --> %d\n",i+'a',freq[i]);
        }
    }

    // Find common words in the string!
    
    char str1[50];
    char str2[50];
    
    printf("Enter String 1: ");
    fgets(str1,sizeof(str1),stdin);
    
    printf("Enter String 2: ");
    fgets(str2,sizeof(str2),stdin);
    
    char* word1 = strtok(str1," \n");
    
    while(word1){
        char* word2 = strtok(str2," \n");
        while(word2){
         if(strcmp(word1,word2)==0){
             printf("%s\n",word1);
         }
         word2=strtok(NULL," \n");//NULL means:
// "Don't start a new string. Continue from where you left off in the previous strtok() call."
        }
         word1=strtok(NULL," \n");
    }

// Write a C program that calculates the number of 1s in the entire 2D Array of MxN size using
// recursion. You will be rewarded ZERO marks if you use loops by any means in the program.    
void input(int mat[][2],int rows,int cols,int r,int c){
    if(r==rows) return;
    if(c==cols){
        input(mat,rows,cols,r+1,0);
        return;
    }
    printf("Enter mat[%d][%d]:",r,c);
    scanf("%d",&mat[r][c]);
    input(mat,rows,cols,r,c+1);
    return;
    
}
void print(int mat[][2],int rows,int cols,int r,int c){
    if(r==rows) return;
    if(c==cols){
        printf("\n");
        print(mat,rows,cols,r+1,0);
        return;
    }
    printf("%d ",mat[r][c]);
    print(mat,rows,cols,r,c+1);
    return;
    
}
int Count1(int mat[][2],int rows,int cols,int r,int c){
    if(r==rows) return 0;
    if(c==cols){
        return Count1(mat,rows,cols,r+1,0);
    }
    int current;
    if(mat[r][c]==1){ current=1;
    }else{
        current=0;
    }
    return current+Count1(mat,rows,cols,r,c+1);
}
int main() {
    int mat[2][2];
    input(mat,2,2,0,0);
    print(mat,2,2,0,0);
    printf("%d\n",Count1(mat,2,2,0,0));
    return 0;
}

//Swap,Bubble Sort and Function Pointers

#include <stdio.h>
#include <string.h>

void display(char name[][20], char covid[])
{
    for(int i = 0; i < 10; i++)
    {
        printf("%s --> %c\n", name[i], covid[i]);
    }
}

void swap(char name1[], char name2[], char *covid1, char *covid2)
{
    char tempname[20];
    char tempc;

    strcpy(tempname, name1);
    strcpy(name1, name2);
    strcpy(name2, tempname);

    tempc = *covid1;
    *covid1 = *covid2;
    *covid2 = tempc;
}

void bubble(char name[][20], char covid[],
            void (*swapptr)(char[], char[], char*, char*))
{
    int n = 10;

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1 - i; j++)
        {
            // Move P first
            if(covid[j] < covid[j + 1])
            {
                swapptr(name[j], name[j + 1],
                        &covid[j], &covid[j + 1]);
            }
        }
    }
}

int main()
{
    char Name[10][20] = {
        "Hina","Sara","Ali","Zain","Bakhtawar",
        "Hashim","Zeeshan","Jameela","Asfa","Zahid"
    };

    char Covid[10] = {
        'P','N','P','P','N',
        'P','N','N','N','N'
    };

    void (*displayptr)(char [][20], char []) = display;

    void (*swapptr)(char [], char [], char *, char *) = swap;

    void (*bubbleptr)(char [][20], char [],
                      void (*)(char [], char [], char *, char *)) = bubble;

    printf("Unsorted Record:\n");
    displayptr(Name, Covid);

    bubbleptr(Name, Covid, swapptr);

    printf("\nSorted Record (P First):\n");
    displayptr(Name, Covid);

    return 0;
}

//CASH BOXES GAME
#include <stdio.h>
#include<stdlib.h>
void jeet_ki_bazi(int used[],int cash[],int* A,int* B){
   int choice;
   int turn=0; 
   for(int i=0;i<6;i++){
       printf("Player %c : Choose a box: ",turn==0 ? 'A':'B');
       scanf("%d",&choice);
       if(used[choice-1]==0){
           used[choice-1]=1;
           if(turn==0){
               *A+=cash[choice-1];
           }else{
               *B+=cash[choice-1];
           }
       }else{
           printf("Invalid choice!\n");
           i--;
           continue;
       }
       printf("Player %c Choose %d\n",turn==0 ? 'A':'B',cash[choice-1]);
       turn=1-turn;
   }
}
int main() {
 
     int n=6;
     int used[6]={0};
     int *boxes=(int*) malloc(n*sizeof(int));
     for(int i=0;i<6;i++){
         boxes[i]=rand() % 100;
       
     }
     int A=0,B=0;
     jeet_ki_bazi(used,boxes,&A,&B);
     printf("Player %c Won ,Cash: %d\n",A>B ? 'A':'B',A>B ? A:B);
     free(boxes);
    return 0;
}
//replacing words in a string
char str[25];
    char output[50];
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    printf("%s",str);
    str[strcspn(str,"\n")]='\0';
    //pos of the first letter of the word
    char *pos=strstr(str,"bad");

    if (pos!=NULL){
        //finds index
      int index=pos-str;
      printf("%d",index);
      //copying the string before the word
      strncpy(output,str,index);
      output[index]='\0';
      //adding the new word
      strcat(output,"Good");
      //adding the other part after word
      strcat(output,pos+strlen("bad"));
      printf("%s",output);
    }