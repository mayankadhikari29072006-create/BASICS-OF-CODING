#include <stdio.h>
int main(){

float P,R,T;

printf("Enter Principal value: \n");
scanf("%f",&P);

printf("Enter Rate value: \n");
scanf("%f",&R);

printf("Enter Time Period: \n");
scanf("%f",&T);

printf("SI= %f",(P*R*T)/100);
return 0;

}