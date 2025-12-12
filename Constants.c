#include <stdio.h>
#define X 25

int main() {
    const int Y =35;
    printf("%d\n",X);//immediately replaced by 25.
    printf("%d\n",Y);//value of Y comes from memory after execution of code.
    return 0;
}
