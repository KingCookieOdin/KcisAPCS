#include <iostream>
using namespace std;

void diamond(int s){
    for(int i=0; i<s; i++){
        for(int j=i; j<s-1; j++){
            cout << ' ';
        }

        cout << '*';

        for(int j=0; j<i*2-1; j++){
            cout << ' ';
        }

        if(i>0){
            cout << "*";
        }

        cout << endl;
    }

    for(int i=s-2; i>=0; i--){
        for(int j=0; j<s-1-i; j++){
            cout << ' ';
        }

        cout << '*';

        for(int j=0; j<i*2-1; j++){
            cout << ' ';
        }

        if(i>0){
            cout << '*';
        }

        cout << endl;
    }
}

void square(int s){
    if(s==1){
        cout << "*";
        return;
    }

    for(int i=0; i<s; i++){
        cout << "*";
    }
    cout << endl;

    for(int i=1; i<s-1; i++){
        cout << "*";

        for(int j=0; j<s-2; j++){
            cout << ' ';
        }

        cout << "*" << endl;
    }

    for(int i=0; i<s; i++){
        cout << "*";
    }
    cout << endl;
}

int main(){
    int kind, s;
    cin >> kind >> s;

    if(kind==1){
        square(s);
    }
    else{
        diamond(s);
    }

    return 0;
}
