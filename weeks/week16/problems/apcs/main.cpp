#include <iostream>;
#include <cmath>;
namespace std;
int main(){
    int a, b, c;
    int acount, bcount;
    int x, y, z;
    cin >> a >> b >> endl;
    cin >>c >>endl;
    for (int i=0; i<=c; i++){
        cin >> x >> y >> z >> endl;
        if (abs(x)==a){
                if (x<0){
                    acount--;
                }
                else{
                    acount++;
                }
            }
        }
        if (abs(y)==b){
                if (y<0){
                    bcount--;
                }
                else{
                    bcount++;
                }
            }
        }