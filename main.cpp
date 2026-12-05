#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <iomanip>

using namespace std;

int main()
{
    system("chcp 65001 > nul");
    ifstream fin("2.txt");
    int n, i, j, s1, s2, s3, nomer, x[8];
    string A, otvet;
    string imena[8]={"","r1","r2","i1","r3","i2","i3","i4"};
    fin>>n;
    bool pravilno;
    for(i=0;i<n;i++)
    {
        fin>>A;	
		pravilno=true;
        if (A.length()!=7) pravilno=false;
        for(j=0;j<A.length();j++)
        {
            if (A[j]!='0'&&A[j]!='1') pravilno=false;
        }
        if (pravilno==false)
        {
            cout << "неверный ввод" << endl;
            continue;
        }
        for(j=0;j<7;j++)
        {
            x[j+1]=A[j]-'0';
        }
        s1=x[1]^x[3]^x[5]^x[7];
        s2=x[2]^x[3]^x[6]^x[7];
        s3=x[4]^x[5]^x[6]^x[7];
        nomer=s1+s2*2+s3*4;
        if (nomer>0)
        {
            if (x[nomer]==0) x[nomer]=1;
            	else x[nomer]=0;
        }
        otvet = "";
        otvet = otvet + char('0' + x[3]);
        otvet = otvet + char('0' + x[5]);
        otvet = otvet + char('0' + x[6]);
        otvet = otvet + char('0' + x[7]);
        cout << otvet;
        if (nomer==0) cout << " ошибок нет";
        	else cout << " ошибка в бите " << nomer << " (" << imena[nomer] << ")";
        cout << endl;
    }
    return 0;
}
