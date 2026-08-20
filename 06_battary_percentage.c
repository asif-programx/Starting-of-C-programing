#include <stdio.h>
int main (){

int battery;
printf("=================\nBattary analyzer\n=================\n");

printf("Enter your bettary percentage here\n");
scanf("%d", &battery);

if(battery >= 70){
    printf("You are 90%% charged chill now\n");
}
else if (battery >= 20){
    printf("You are near about 50%% charged You need to charge later\n");
}
else if (battery >= 2){
    printf("Need to be charge now");
}
return 0;
}