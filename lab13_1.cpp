#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double A[],int N,double B[]){
    double total = 0 , sum = 0 , Geo = 1.0 , Har = 0 , max = 0 , min = A[0];
    for (int i = 0; i < N ; i++){
        total = total+A[i];
    }
    B[0] = total/N;

    for (int i = 0; i < N ; i++){
        sum = sum + pow((A[i]-(B[0])),2);
    }
    B[1] = pow((sum/(N)),(0.5));

    for (int i = 0; i < N ; i++){
        Geo = Geo * A[i];
    }
    B[2] = pow(Geo,(1.0/N));

    for (int i = 0; i < N ; i++){
        Har = Har + (1/A[i]);
    }
    B[3] = N/Har;

    for (int i = 0; i < N ; i++){
        if(A[i]>max){
            max = A[i];
        }
    }
    B[4] = max;

    for (int i = 0; i < N ; i++){
        if(A[i]<min){
            min = A[i];
        }
    }
    B[5] = min;
    
}
