//====================================Question 03===========================================
#include <stdio.h>
#define ROW 3
#define COLS 3
#define POWER 1
#define OVERLOAD 2
#define MAINTENANCE 4
void updatesector(int grid[ROW][COLS],int row,int col,int flag,int value){
    if(value==1){
        grid[row][col] |= flag;
    }else{
        grid[row][col] &= ~flag;
    }
    
    return;
}
void sectorstatus(int grid[ROW][COLS],int row,int col){

    int val=grid[row][col];
    
    if(val&POWER){
        printf("Power:ON\n");
    }else{
        printf("Power:OFF\n");
    }
    if (val & OVERLOAD)
        printf("Overload: YES\n");
    else
        printf("Overload: NO\n");

    if (val & MAINTENANCE)
        printf("Maintenance: REQUIRED\n");
    else
        printf("Maintenance: NOT REQUIRED\n");
    
    return;
}

void diagnostics(int grid[ROW][COLS]){
    int count=0;
    for(int i=0;i<ROW;i++){
        for(int j=0;j<COLS;j++){
            if((grid[i][j]&OVERLOAD) || (grid[i][j]&MAINTENANCE)){
                count++;
            }
        }
    }
    printf("Sectors Needing Attention:%d",count);
}
int main() {
    int grid[ROW][COLS]={0},choice,row,col,flag,value;
 do{
    printf("\n===Power Grid Monitoring System===\n\n");
    printf("1.Update Sector Status\n2.Query Sector Status\n3.Run System Diagnostic\n4.Exit!\n\n========================\n");
    printf("Enter choice:");
    scanf("%d",&choice);
    
    switch(choice){
        case 1:
        printf("Enter row and column:");
        scanf("%d %d",&row,&col);
        
        printf("Specify flag(1=Power, 2=Overload, 4=Maintenance):");
        scanf("%d",&flag);
        
        printf("Set(1) or clear(0):");
        scanf("%d",&value);
        
        updatesector(grid,row,col,flag,value);
        break;
        
        case 2:
        printf("Enter row and column:");
        scanf("%d %d",&row,&col);
        sectorstatus(grid,row,col);
        break;
        
        case 3:
        diagnostics(grid);
        break;
        
    }
}while(choice!=4);
    return 0;
}
