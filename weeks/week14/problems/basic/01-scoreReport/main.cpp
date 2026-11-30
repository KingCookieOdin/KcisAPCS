#include <iostream>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;

    string name[n];
    int score[n][m];

    for (int i=0; i<n; i++){
        cin >> name[i];

        for (int j=0; j<m; j++){
            cin >> score[i][j];
        }
    }

    // 每個人的平均
    for(int i=0; i<n; i++){
        int tempAvg=0;

        for(int j=0; j<m; j++){
            tempAvg+=score[i][j];
        }

        tempAvg=(tempAvg+m/2)/m;
        cout << name[i] << " " << tempAvg << endl;
    }

    // 每一科的平均
    for(int j=0; j<m; j++){
        int tempAvg=0;

        for(int i=0; i<n; i++){
            tempAvg+=score[i][j];
        }

        tempAvg=(tempAvg+n/2)/n;
        cout << tempAvg << endl;
    }

    // 每一科的最高分者
    for(int j=0; j<m; j++){
        int maxScore=score[0][j];
        int maxIndex=0;

        for(int i=1; i<n; i++){
            if(score[i][j]>maxScore){
                maxScore=score[i][j];
                maxIndex=i;
            }
        }

        cout << name[maxIndex] << " " << maxScore << endl;
    }

    return 0;
}