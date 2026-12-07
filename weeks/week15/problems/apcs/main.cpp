#include <iostream>
#include <cmath>
#include <list>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int n;
    int x, y;
    int max = 0;
    int min = 0;
    int tempx, tempy;
    list<int> xl;
    list<int> yl;
    list<int> xr;
    list<int> yr;
    list<int> results;
    cin >> n;

    for(int i=1; i<=n; i++){
        cin >> x >> y;
        xl.push_back(x);
        yl.push_back(y);
    }

    for(int i=0; i<n; i++){
        tempx = xl.front();
        xl.pop_front();
        xr.push_back(abs(tempx-xl.front()));
    }

    for(int i=0; i<n; i++){
        tempy = yl.front();
        yl.pop_front();
        yr.push_back(abs(tempy-yl.front()));
    }

    for (int i=0; i<n; i++){
        results.push_back(xr.front() + yr.front());
        xr.pop_front();
        yr.pop_front();
    }

    vector<int> vec(results.begin(), results.end());
    sort(vec.begin(), vec.end());

    return 0;
}