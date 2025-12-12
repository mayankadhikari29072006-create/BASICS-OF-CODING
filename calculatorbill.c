#include <stdio.h>
int main(){
    float penCost, pencilCost, eraserCost;
    printf("Enter Cost of Pen: ");
    scanf("%f",&penCost);

    printf("Enter Cost of Pencil: ");
    scanf("%f",&pencilCost);

    printf("Enter Cost of Eraser: ");
    scanf("%f",&eraserCost);

    float totalCost=penCost+pencilCost+eraserCost;

    printf("Total= %f",totalCost);
    printf("total with GST= %f",(totalCost+(0.18*totalCost)));
    return 0;
}