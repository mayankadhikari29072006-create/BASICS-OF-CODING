#include <stdio.h>
int main(){
    float eng;
    float sci;
    float math;

    printf("Enter English Marks: ");
    scanf("%f",&eng);

    printf("Enter Science Marks: ");
    scanf("%f",&sci);

    printf("Enter Math Marks: ");
    scanf("%f",&math);

    float avg=(eng+sci+math)/3;
    printf("avg marks= %f",avg);

    return 0;

}