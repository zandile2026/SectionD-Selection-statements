#include <iostream>
using namespace std;

int main()
{
double num1 ,num2 ,result;
char op;
cout<<"=====Simple Calculator====="<<endl;

cout<<"enter first number:";
cin>>num1;

cout<<"enter operator (+,-,!,*,/):";
cin>>op;

cout<<"Enter second number:";
cin>>num2;

if (op == '+'){
    result=num1+num2;
    cout<<"result="<<result;
}

else if(op == '-'){
result = num1-num2;
cout<<"result ="<<result;
}
else if(op =='*'){
    result=num1*num2;
    cout<<"result="<<result;
}
else if (op =='/'){
    if (num2==0){
    cout <<"Error:division by zero is not allowed.";
    }
    else{
        result =num1/num2;
        cout<<"result="<<result;
    }
}
else{
    cout<<"Invalid operator.";
}
return 0;
}