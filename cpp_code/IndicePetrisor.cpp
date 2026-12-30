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
        f>>T>>U>>h>>v; //T este diferenta dintre temperatura aerului si punctul de roua
        if(T<=0)
            cout<<"Indicele Petrisor este: "<<5<<endl;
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
            cout<<"Introdu optica din lista urmatoare: "<<endl;
            cout<<"1. Optica expusa, cum ar fi telescoapele catadioptrice"<<endl;
            cout<<"2. Optica standard (fara parasolar)"<<endl;
            cout<<"3. Optica protejata cu parasolar"<<endl;
            cin>>nr;
            if(nr==1)
                Co=0.5;
            if(nr==2)
                Co=0;
            if(nr==3)
                Co=-0.5;
            Ip=(13*(U-15)+120*(10-T))/468+Cv+Co+Cr;
            cout<<"Indicele Petrisor este: "<<Ip<<endl;
        }
        if(T<=3.4 && T>0)
            cout<<"Indicele Petrisor este: "<<4+Co+Cr+Cv;
        ok--;
    }
    return 0;
}
