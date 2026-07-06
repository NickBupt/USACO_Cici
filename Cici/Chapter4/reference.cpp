#include<iostream>
using namespace std;

void func1(int n){
    n++;
}

void func2(int &n){
    n++;
}

void func3(int arr[],int n){
    for(int i = 0;i<n;i++){
        arr[i]++;
    }
}

int main(){
    int num1 = 10;
    func1(num1);
    cout << num1<<endl;

    int &x = num1;//C++ reference：给num1起别名x
    x++;
    cout << num1<<endl;

    func2(num1);
    cout << num1<<endl;

    int arr1[5] = {1,2,3,5,8};
    int n = sizeof(arr1)/sizeof(int);
    func3(arr1,n);
    for(int j:arr1){
        cout << j<<" ";
    }
    cout << endl;
}
