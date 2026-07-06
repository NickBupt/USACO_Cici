#include<iostream>
using namespace std;

int getSum(int x,int y){
    int sum = x+y;
    return sum;
}

int getSum(int a,int b,int c){
    return a+b+c;
}

double getSum(double a,double b){
    return a+b;
}

double cube(double a);

int main(){
    int result = getSum(3,4);
    cout << result<<endl;
    cout << cube(3)<<endl;
}

double cube(double a){
    return a*a*a;
}