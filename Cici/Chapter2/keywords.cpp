#include<iostream>
using namespace std;

int main(){
    for(int i = 1;i<=10;i++){
        if(i==3){
            break;//直接终止循环，未执行的循环不再继续执行
        }
        cout << i<<" ";
    }
    cout << endl;

    for(int i = 1;i<=10;i++){
        if(i%3==0){
            continue;//跳过当前循环，未执行的操作不再执行，直接进入下一次循环
        }
        cout << i<<" ";
    }
    cout << endl;
}
