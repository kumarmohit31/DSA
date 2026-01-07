#include<iostream>
using namespace std;
float area(float radius){
    return (3.14*(radius*radius));
}
int main(){
    float radius;
    cout<<"enter the radius of the circle = ";
    cin>>radius;
    cout<<"area of the circle is = "<<area(radius);
    return 0;
}