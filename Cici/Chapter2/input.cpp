#include<iostream>
using namespace std;

int main(){
    string name;
    cout << "Please enter your name: ";
    cin>> name;

    cout << name<<endl;

    string fullName;
    getline(cin,fullName);
    cout << fullName;
}
