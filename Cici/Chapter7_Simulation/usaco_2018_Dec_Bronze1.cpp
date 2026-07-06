#include <iostream>
#include<cstdio>
using namespace std;

int main(){

    freopen("mixmilk.in","r",stdin);//从mixmilk.in文件中进行读取
    freopen("mixmilk.out","w",stdout);//从mixmilk.out文件中进行输出
    int c[3],m[3];
    for(int i = 0;i<3;i++){
        cin>>c[i]>>m[i];
    }

    for(int i = 0;i<100;i++){
        int from = i%3;
        int to = (i+1)%3;
        int pour = min(m[from],c[to]-m[to]);

        m[from] -= pour;
        m[to] += pour;
    }

    for(int i:m){
        cout << i<<endl;
    }
}
