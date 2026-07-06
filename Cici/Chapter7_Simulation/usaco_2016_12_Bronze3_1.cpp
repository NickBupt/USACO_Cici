#include<iostream>
#include<string>
using namespace std;

int main(){
    freopen("cowsignal.in","r",stdin);//r:read
    freopen("cowsignal.out","w",stdout);//w:write
    int M,N,K;
    cin>>M>>N>>K;

    char signal[M][N];
    for(int r = 0;r<M;r++){
        for(int c = 0;c<N;c++){
            cin>> signal[r][c];
        }
    }

    //row-major order traversing
    for(int r = 0;r<M;r++) {
        for(int i = 0;i<K;i++){//把每一行打印K遍
            for (int c = 0; c < N; c++) {
                for(int j = 0;j<K;j++){//把每一个元素打印K遍
                    cout << signal[r][c];
                }
            }
            cout << endl;
        }

    }
}
