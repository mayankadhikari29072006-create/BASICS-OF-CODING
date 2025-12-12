#include <iostream>
#define X 25
using namespace std;

int main (){
const int Y=35;
cout<<X<<endl;//immediately replaced by 25
cout<<Y<<endl;//value of Y comes from memory after execution of code
return 0;
}