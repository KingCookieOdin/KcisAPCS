#include <iostream>
using namespace std;

void diamond(int s){
    for(int i = 0; i < s; i++){
        // 前面的空格
        for(int j = i; j < s - 1; j++)
            cout << ' ';
        // 中間的星號
        cout << '*';
        // 中間的空格
        for(int j = 0; j < i * 2 - 1; j++)
            cout << ' ';
        
        // 後面的星號
        if(i > 0)
            cout << '*';
        cout << endl;
    }
    for(int i = 0; i < s - 1; i++){
        // 前面的空格
        for(int j = 0; j <= i; j++)
            cout << ' ';
        
        // 中間的星號
        cout << '*';
        // 中間的空格
        for(int j = 0; j < (s - i - 2) * 2 - 1; j++)
            cout << ' ';
        
        // 後面的星號
        if(i != s - 2)
            cout << '*';
        cout << endl;
    }
}

void square(int s){
    // s == 1
    if(s == 1){
        cout << "*";
        return ;
    }
    
    // s > 1
    for(int i = 0; i < s; i++)
        cout << "*";
    cout << endl;

    for(int i = 1; i < s - 1; i++){
        cout << "*";
        for(int j = 1; j < s - 1; j++){
            cout << ' ';
        }
        cout << "*" << endl;
    }
    
    for(int i = 0; i < s; i++)
        cout << "*";
}

int main(){
    int kind, s;
    cin >> kind >> s;
    if(kind == 1)
        square(s);
    else
        diamond(s);
}
