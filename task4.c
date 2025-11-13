#include<stdio.h>

void updatevalue(int num);
void updatereference(int *num);

int main(){
    int num;
    printf("Enter an integer value: ");
    scanf("%d",&num);

    printf("Before updating through pass by value: %d\n",num);
    updatevalue(num);

    printf("After Updating through pass by value: %d\n",num);
    printf("\n");

    printf("Before updating through pass by reference: %d\n",num);
    updatereference(&num);

    printf("After updating through pass by reference: %d\n",num);    
}

void updatevalue(int num){
    num = num + 5;
}

void updatereference(int *num){
    *num = *num + 5;
}