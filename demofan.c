#include<stdio.h>
void cal()
{
    int a;
    printf("enter a number");
    scanf("%d",&a);
    if(a%2==0){
        printf("even no :%d",a);
    }
    else{
        printf("odd no :%d",a);
    }
}

int main (){
    cal();
    return 0;
}