#include <stdio.h>
//======================Q1===========================
#include <stdio.h>
struct flightinfo{
        int flight_number;
        char departure[10];
        char destination[10];
        char date[20];
        int available_seats; 
    };
void printdetails(struct flightinfo booking){
    printf("\n====Flight Details====\n");
    printf("Flight No : %d\n",booking.flight_number);
    printf("Departure city : %s\n",booking.departure);
    printf("Destination city : %s\n",booking.destination);
    printf("Flight Date : %s\n",booking.date);
    printf("Available Seats : %d\n",booking.available_seats);
}
 
int main() {
   
    struct flightinfo booking;
    int bookseats;
    printf("\n====Enter Flight details====\n");
    printf("Enter flight number:");
    scanf("%d",&booking.flight_number);
    printf("Enter departure city:");
    scanf(" %s",booking.departure);
    printf("Enter destination city:");
    scanf(" %s",booking.destination);
    printf("Enter date:");
    scanf(" %[^\n]",&booking.date);
    printf("Enter Available seats:");
    scanf(" %d",&booking.available_seats);
    
    printf("Enter no of seats to book:");
    scanf("%d",&bookseats);
    
    if(bookseats<=booking.available_seats){
        booking.available_seats-=bookseats;
        printf("\nBooking Successful!\n");
    }else{
        printf("\nBooking failed! Not Enough Seats available!\n");
    }
    
    printdetails(booking);
    
    return 0;
}
//======================Q2===========================
#include<stdio.h>
#include<string.h>
struct movie{
  char title[25];
  char genre[15];
  char director[20];
  int rel_year;
  float rating;
};
void Addmovies(struct movie m[], int *n) {
    int num;
    printf("Enter number of movies: ");
    scanf("%d", &num);

    for (int i = 0; i < num; i++) {
        printf("\nEnter Movie %d details:\n", *n + 1);

        printf("Title: ");
        scanf(" %[^\n]", m[*n].title);

        printf("Genre: ");
        scanf(" %[^\n]", m[*n].genre);

        printf("Director: ");
        scanf(" %[^\n]", m[*n].director);

        printf("Release Year: ");
        scanf("%d", &m[*n].rel_year);

        printf("Rating: ");
        scanf("%f", &m[*n].rating);

        (*n)++;  
    }

    printf("Movies Added Successfully!\n");
}
void Searchmovie(struct movie m[],int n){
    char genreinput[20];
    int found=0;
    printf("Enter Genre:");
    scanf(" %[^\n]",genreinput);
    
    for(int i=0;i<n;i++){
        if(strcmp(genreinput,m[i].genre)==0){
            printf("\nTitle: %s\n", m[i].title);
            printf("Director: %s\n", m[i].director);
            printf("Year: %d\n", m[i].rel_year);
            printf("Rating: %.1f\n", m[i].rating);
            found = 1;
        }
    }
     if (!found) {
        printf("No movies found for this genre.\n");
    }
}
void Display(struct movie m[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\n=== Movie %d ===\n", i + 1);
        printf("Title: %s\n", m[i].title);
        printf("Genre: %s\n", m[i].genre);
        printf("Director: %s\n", m[i].director);
        printf("Year: %d\n", m[i].rel_year);
        printf("Rating: %.1f\n", m[i].rating);
    }
}
int main(){
  struct movie m[100];

  int choice,n=0;
  do{
  printf("\n====Options====\n");
  printf("1.Add new movies\n2.Search for movie\n3.Display Movies\n4.Exit\n");
  printf("Enter choice:");
  scanf("%d",&choice);
  
  switch(choice){
      case 1:
      Addmovies(m,&n);
      break;
      case 2:
      Searchmovie(m,n);
      break;
      case 3:
      Display(m,n);
      break;
      default:
      printf("Invalid choice! Try again\n");
  }
  
  
  }while(choice!=4);
    return 0;
}
//======================Q3===========================
int bonus(int years){
    if(years==0 || years==1) return 1;
    return years*bonus(years-1);
}
int main() {
    int years;
    printf("Enter the number of service years:");
    scanf("%d",&years);
    printf("The Total bonus is:%d",bonus(years));
    return 0;
}
//======================Q4===========================
#include <stdio.h>
int savings(int years,int amount){
    if(years==0) return 0;
    return amount+savings(years-1,amount);
    
}
int main() {
    int years,amount;
    printf("Enter the number of years:");
    scanf("%d",&years);
    printf("Enter amount:");
    scanf("%d",&amount);
    printf("The total savings are: %d",savings(years,amount));
  
    return 0;
}
//======================Q4===========================
#include <stdio.h>
int reverse(int n,int rev){
  if(n==0) return rev;
  return reverse(n/10,rev=rev*10+(n%10));
}
int main(){
int n;
printf("Enter the code:");
scanf("%d",&n);
if(n!=reverse(n,0)){
    printf("It is not palindrome");
}else{
    printf("It is palindrome");
}
    return 0;
}
//======================Q5===========================
#include<stdio.h>
int population(int year,int a,int b){
    if(year==0) return a;
    if(year==1) return b;
    
    return population(year-1,a,b)+population(year-2,a,b);
    
}
int main(){
    int year,a,b;
    printf("Enter the year:");
    scanf("%d",&year);

    printf("Enter population at year 1: ");
    scanf("%d", &a);

    printf("Enter population at year 2: ");
    scanf("%d", &b);
    
    printf("The population in year %d is %d\n ",year,population(year,a,b));
    return 0;
}
//===================Q6===========================
int find(int a,int list[],int size){
    if(size<0) return -1;
    if(a==list[size]) return size;
    return find(a,list,size-1);
   
}
int main(){
    
    int n,list[10]={2,4,9,7,10,20,3,13,5,8};
    printf("Enter the number:");
    scanf("%d",&n);
    int index = find(n,list,9);
    if(index==-1){
        printf("%d Not found!\n",n);
    }else{
         printf("%d found at index %d\n",n,index); 
    }

}