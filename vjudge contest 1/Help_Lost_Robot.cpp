#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin >> t;

    while (t--)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        if(x1 > y1 and x1 > x2 and x1 > y2){
            cout << "down" << endl;
        }else if(y1 > x1 and y1 > x2 and y1 > y2){
            cout << "left" << endl;
        }else if(x2 > y1 and x2 > x1 and x2 > y2){
            cout << "right" << endl;
        }else if(y2 > y1 and y2 > x2 and y2 > x1){
            cout << "up" << endl;
        }else{
            cout << "sad" << endl;
        }
    }
    
    return 0;
}