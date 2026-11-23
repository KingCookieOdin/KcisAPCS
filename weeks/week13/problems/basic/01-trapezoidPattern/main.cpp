
#include <iostream>
using namespace std;

int main(){
    int a, b;
    int flag=0;

    while(cin >> a >> b){

        if(flag==1){
            cout << "----------" << endl;
        }

        if(a<=b){
            for(int i=a; i<=b; i++){
                for(int j=0; j<i; j++){
                    cout << "*";
                }
                cout << endl;
            }
        }
        else{
            for(int i=a; i>=b; i--){
                for(int j=0; j<i; j++){
                    cout << "*";
                }
                cout << endl;
            }
        }

        flag=1;
    }

    return 0;
}