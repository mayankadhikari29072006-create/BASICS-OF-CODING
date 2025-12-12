#include <iostream>
#include <iomanip>
using namespace std;

int main(){
float PI1=3.1459265359;
double PI2=3.1459265359;

cout<<"PI1="<<PI1<<endl;
cout<<"PI2="<<PI2<<endl;


cout<<setprecision(12)<<"PI1="<<PI1<<endl;
cout<<setprecision(12)<<"PI2="<<PI2<<endl;
return 0;

}