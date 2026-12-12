//roman to int
#include<stdio.h>
#include<string.h>
int main(){
    char rom[16]={0};
    int val=0;
    int prev=0;
    int total=0;
    printf("enter a roman: ");
    scanf("%s",rom);
    for(int i=1;i<((int)strcspn(rom,"\0"))+1;i++){
        switch(rom[i]){
            case 'I':
              val=1;
              break;
            case 'V':
              val=5;
              break;
            case 'X':
              val=10;
              break;
            case 'L':
              val=50;
              break;
            case 'C':
              val=100;
              break;
            case 'D':
              val=500;
              break;
            case 'M':
              val=1000;
              break;
            default:
              val=0;
              break;
        }
        switch(rom[i-1]){
            case 'I':
              prev=1;
              break;
            case 'V':
              prev=5;
              break;
            case 'X':
              prev=10;
              break;
            case 'L':
              prev=50;
              break;
            case 'C':
              prev=100;
              break;
            case 'D':
              prev=500;
              break;
            case 'M':
              prev=1000;
              break;
            default:
              prev=0;
              break;
              
        }
        if(prev<val){
            total-=prev;
        }
        else{
            total+=prev;
        }    
    }
    printf("number is: %d",total);
    return 0;
}