#include<iostream>
using namespace std;

int main(){
    string food = "pizza";
    cout << food<<endl;
    cout << &food<<endl;//&:取地址符

    int num = 10;
    int *p = &num;//p 指针变量，存储整数值所在的位置
    cout << p<<endl;
    cout << *p<<endl;//*：解地址符

    int arr[] = {1,3,4,6,9};
    cout<< arr<<endl;//arr存数组中第一个元素的地址，arr为整数指针
    cout << *arr<<endl;
    cout << *(arr+3)<<endl;
}