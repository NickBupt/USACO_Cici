#include<iostream>
using namespace std;

int main(){
    int arr[5] = {1,3,5,7,8};

    for(int i = 0;i<5;i++){
        cout << arr[i]<<" ";
    }
    cout << endl;
    int n = sizeof(arr)/sizeof(int);//sizeof(arr):arr这个变量在内存中占用多少字节
    cout << "There are "<< n<<" elements in arr"<<endl;

    for(int j:arr){
        cout << j<<" ";
    }
    cout << endl;
}
