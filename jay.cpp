#include <iostream>
#include<garphics.h>
#include<math>
#define t 200;
#define k 1.38;

using namespace std;

int main() {

    int gdrive= DETECT,gamode;
    float df;
    int p;
    initgraph(&gdrive,&gmode,": \\" tc"\\bgi");
    for(p=1;p<=10;p++){
        cout<<" \n enter the value of c ";
        cin>>df;

        fe=1/(exp(df/k*t)-1);
        put pixel(df,fe);
    }
    closegraph();
    return 0;
}