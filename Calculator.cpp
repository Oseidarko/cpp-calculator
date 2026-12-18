#include<iostream>
using namespace std;

 int main(){

cout<<"Hello World This is a simple calculator program"<<endl;
double X,Y;
cout<<"Enter the first number: ";
cin>>X;
cout<<"Choose the operation you want to perform(+,-,*,/): "<<endl;
char op;
cin>>op;
cout<<"Enter the second number: ";
cin>>Y;

switch(op){
    case '+':
        cout<<"Result: "<<"X"<<" + "<<"Y"<<" = "<<X+Y<<endl;
        break;
    case '-':
        cout<<"Result: "<<"X"<<" - "<<"Y"<<" = "<<X-Y<<endl;
        break;
    case '*':
        cout<<"Result: "<<"X"<<" * "<<"Y"<<" = "<<X*Y<<endl;
        break;
    case '/':
        if(Y!=0)
            cout<<"Result: "<<"X"<<" / "<<"Y"<<" =  "<<X/Y<<endl;
        else
            cout<<"Error: Division by zero is not allowed."<<endl;
        break;
    default:
        cout<<"Error: Invalid operation."<<endl;
}
    cout << "\nPress Enter to exit...";
    cin.ignore();
    cin.get();
    return 0;
 };