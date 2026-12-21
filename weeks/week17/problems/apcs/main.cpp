#include <iostream>
#include <vector>
using namespace std; 

int main() {
    int count = 0;
    cin >> count; 

    vector<int> fencelist;
    int total = 0;
    int temp = 0;

    for (int i = 0; i < count; i++) {
        cin >> temp;
        fencelist.push_back(temp);
    }

    for (int i=0; i < count; i++) {
        if (fencelist[i]==0){
            if (i == 0) {
                total += fencelist[1];
            }
            else if (i == count - 1) {
                total += fencelist[count - 2];
            }
            else if(fencelist[i-1] >= fencelist[i+1]){
                total += fencelist[i+1];
            }
            else {
                total += fencelist[i-1];
            }
        }
    }
    cout << total << endl;
}