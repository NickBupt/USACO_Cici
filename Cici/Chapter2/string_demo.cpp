#include<iostream>
using namespace std;

int main(){
    string fName = "Harry";
    string lName = "Morgan";
    cout << fName+lName<<endl;
    cout << fName+" "+lName<<endl;

    string fullName = fName.append(lName);//将lName的值放在fName之后，拼接的值给到fName
    cout << fullName<<endl;
    cout << fName<<endl;

    string str = "Hello, World!";
    cout << str.length()<<endl;
    cout << str.size()<<endl;

    cout << "\"Winter\" is coming"<<endl;
}
