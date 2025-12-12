#include <iostream>
using namespace std;
int main(){
float penCost,pencilCost,eraserCost;
cout<<"Enter Cost of Pen: ";
cin>>penCost;
cout<<"Enter Cost of Pencil: ";
cin>>pencilCost;
cout<<"Enter Cost of eraserCost: ";
cin>>eraserCost;

float totCost=penCost+pencilCost+eraserCost;

cout<<"total= "<<totCost<<endl;
cout<<"total with GST= "<<(totCost+(0.18*totCost))<<endl;
return 0;
}

