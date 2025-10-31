#include <stdio.h>
#include <string.h>
int main(){
 int purchaseAmount;
 printf("enter the purchase amount");
 scanf("%d", &purchaseAmount);

 if(purchaseAmount>100){
    printf("10 percent discount");
 }
}