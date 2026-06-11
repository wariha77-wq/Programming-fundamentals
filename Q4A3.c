#define MAX 25
#include <stdio.h>
#include <string.h>

struct bookshelf{
    int bookid;
    int popularity_score;
    int used;
};

int main(){
   int capacity,Q;
   scanf("%d %d",&capacity,&Q);
   
   struct bookshelf book[MAX];
   int size = 0;
   int t = 0;
   
   while(Q--){
      char op[10];
      scanf("%s", op);   
      
      if(strcmp(op,"ADD")==0){
          int id,pop;
          scanf("%d %d",&id,&pop);

          int found = -1;

          
          for(int i=0;i<size;i++){
              if(id == book[i].bookid){
                  found = i;
                  break;
              }
          }

          if(found != -1){
              
              book[found].popularity_score = pop;
              book[found].used = ++t;
          }
          else{
              if(size < capacity){
                  book[size].bookid = id;
                  book[size].popularity_score = pop;
                  book[size].used = ++t;
                  size++;
              }else{
                  
                  int lru = 0;
                  for(int i=1;i<size;i++){
                      if(book[i].used < book[lru].used){
                          lru = i;
                      }
                  }

                  
                  book[lru].bookid = id;
                  book[lru].popularity_score = pop;
                  book[lru].used = ++t;
              }
          }
      }
      else if(strcmp(op,"ACCESS")==0){
            int id;
            scanf("%d", &id);

            int found = -1;

            for (int i = 0; i < size; i++){
                if (book[i].bookid == id) {   
                    found = i;
                    break;
                }
            }

            if (found != -1) {
                printf("%d\n", book[found].popularity_score);
                book[found].used = ++t;
            } else {
                printf("-1\n");
            }
      }
      else{
          printf("Wrong Operation\n");
      }
   }
  
    return 0;
}