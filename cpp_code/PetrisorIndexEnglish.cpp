#include<iostream>
#include<fstream>
#include<cmath>
using namespace std;
int main()
{
    double T,U,v,h,Ip,Cv,Co,Cr;
    int ok,nr;
    ifstream f("datemeteo.in");
    f>>ok;
    while(ok!=0)
    {
        f>>T>>U>>h>>v; // T is the difference between air temperature and dew point
        if(T<=0)
            cout<<"The Petrisor index is: "<<5<<endl;
        else
            if(T>3.4)
        {
            if(v>=0 && v<=4.9)
                Cv=0.25;
            if(v>4.9 && v<=20)
                Cv=-0.5;
            if(v>20 && v<=25)
                Cv=-1.5;
            if(v>25)
                Cv=-((13*(U-15)+120*(10-T))/468);
            Cr=0.5*sin(h*M_PI/180);
            cout<<"Choose one of the following optics: "<<endl;
            cout<<"1. Exposed optics, for example catadioptrics"<<endl;
            cout<<"2. Standard optics (without dew shield)"<<endl;
            cout<<"3. Secured optics with dew shield"<<endl;
            cin>>nr;
            if(nr==1)
                Co=0.5;
            if(nr==2)
                Co=0;
            if(nr==3)
                Co=-0.5;
            Ip=(13*(U-15)+120*(10-T))/468+Cv+Co+Cr;
            cout<<"The Petrisor Index is: "<<Ip<<endl;
        }
        if(T<=3.4 && T>0)
            cout<<"The Petrisor Index is: "<<4+Co+Cr+Cv;
        ok--;
    }
    return 0;
}

