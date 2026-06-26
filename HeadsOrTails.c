#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int num;
    int count0=0,count1=0;
    int i;
    char name[20];
    printf("your name:");
    scanf("%s",name);
<<<<<<< HEAD
=======
    printf("Who are you?\n");
    printf("> %s\n",name);
    printf("Hello, name\n");
    
>>>>>>> user_name
    srand((unsigned int)time(NULL));
    printf("Tossing a coin...\n");

    for(i=0;i<3;i++){
        num = rand()%2;
        printf("Round %d:",i+1);
        if(num == 0){
            printf(" Heads\n");
            count0++;
        }
        else{
            printf(" Tails\n");
            count1++;
        }
    }

    printf("Heads: %d, Tails: %d\n",count0,count1);
    if(count0>count1) printf("%s won!\n",name);
    else printf("%s lost\n",name);
    return 0;
    

}