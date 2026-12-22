#include<stdio.h>
void func(char (*a)[100],char* b){
    int i=0;
    while(a[0][i]!='\0' && a[0][i]==a[1][i] && a[2][i]==a[0][i]){
        i++;
    }
    b[i]='\0';
}
int main(){
    char str[3][100]={0};
    for(int i=0;i<3;i++){
        printf("enter word(%d):",i+1);
        scanf("%99s",str[i]);
    }
    char (*ptr)[100]=str;
    char* ind=ptr[0];
    func(ptr,ind);
    printf("most commnly used prefix is: %s",&str[0][0]);
}    
