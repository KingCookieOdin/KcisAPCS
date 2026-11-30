#include <iostream>

using namespace std;

int main(){
    int n, m, s;
    cin >>n >> m >>s;
    int array[s][n];
    for (int i=0; i<s; i++){
        for(int j=0; j<n; j++){
            array[i][j]=0;
        }
    }
    for(int i=0; i<n; i++){
        int temp;
        int stop;
        cin >> temp >> stop;
        for (int j=0; j<n; j++){
            if (array[stop-1][j] ==0){
                cin >> array[stop-1][j]=temp;
                break;
            }
        } 
    }
    for (int i=0; i<m; i++){
        int stop, index;
        cin >> stop >> index;
        if(array[stop-1][index-1]!=0){
            cout << array[stop-1][index-1] << endl;
        }
        else{
            cout << "error" << endl;
        }
        for(int i=0; i<s; i++){
            int count;
            for (int j=0; j<n; j++){
                if(array[i][j]!=0){
                    count++;
                }
                else{
                    break;
                }                
            }
        }
        cout <<count << " ";
    }
}