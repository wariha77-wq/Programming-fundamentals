#include <stdio.h>

void encode(char msg[]){
    int i = 0, msglen = 0;
    while(msg[i] != '\0'){
        msglen++;
        i++;
    }

    printf("\nEncoded message: ");
    for(int i = msglen - 1; i >= 0; i--){
        char ch = msg[i];
        ch = ch ^ 18;  
        printf("%c", ch);
    }
    printf("\n");
}

void decode(char msg[]){
    int i = 0, msglen = 0;
    while(msg[i] != '\0'){
        msglen++;
        i++;
    }

    printf("\nDecoded message: ");
    for(int i = msglen - 1; i >= 0; i--){
        char ch = msg[i];
        ch = ch ^ 18;
        printf("%c", ch);
    }
    printf("\n");
}

int main() {
    char msg[100];
    int choice;

    do {
        printf("\n====TCS Encoder/Decoder====\n");
        printf("1.Encode\n2.Decode\n3.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); 

        if(choice == 3){
            printf("Exiting...\n");
            break;
        }

        printf("Enter message: ");
        int i = 0;
        char ch;
        while((ch = getchar()) != '\n' && i < 99){
            msg[i++] = ch;
        }
        msg[i] = '\0';

        if(choice == 1){
            encode(msg);
        } else if(choice == 2){
            decode(msg);
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    } while(choice != 3);

    return 0;
}