#include "matrix_libary.h"
#include <iostream>
#include <cmath>
using namespace std;
bool getvector(int v[],int n){
    if (n<4){
        for(int i =0 ; i<n;i++){
        cin >> v[i] ;
     }return true;
    }
    return false;
    }
bool zarbdakheli(int a[],int b[],int n, int g,int &sum){
    sum=0;
    if (n==g){
             for (int i =0;i<n;i++){
    sum+=a[i]* b[i];
 }
        return true;
    }

 return false ;
}


void zarbkharejivector(int a[],int b[],int r[],int n,int g){
if((n==g)&& (n==3)){
   r[0]=a[1]*b[2]-a[2]*b[1];
   r[1]=a[2]*b[0]-a[0]*b[2];
   r[2]=a[0]*b[1]-a[1]*b[0];
   for(int i=0;i<3;i++){
        cout<< r[i] << " ";
   }
    }else{
    cout<<"the dimensions of the vectors are not the same or the vector not 3d";
    }

    }
void andazevector(int a[],int n){
    double sum=0;
    for(int i =0;i<n;i++){
        sum+=a[i]*a[i];
    }
    cout << sqrt(sum);
}
void printvector(int v[],int n){
    if (n<4){
       for (int i=0;i<n;i++){
    cout<< v[i]<< " ";

    }
    cout << endl;
}
    }
void normalizvector( int a[], double b[] ,int n ,double &sum){
    sum=0;
    for(int i =0;i<n;i++){
        sum+=a[i]*a[i];
    }
    double nor = sqrt(sum);
        if (nor==0){
    cout<<" this vector cannot be normalized";
    }
    for(int j=0;j<n;j++){
    b[j]= a[j] / nor ;
}
   for(int k=0;k < n;k++){
        cout<< b[k] << " ";
   }
}

bool addvector(int a[],int b[],int sum[],int n,int g){
    if (n==g){
      for (int i=0;i<n;i++){
            sum[i]=a[i]+b[i];
       }
    return true;
    }
    return false;

    }
bool subvector(int a[],int b[],int sum[],int n,int g){
    if (n==g){
       for (int i=0;i<n;i++){
            sum[i]=a[i]-b[i];
      }
    return true;
    }
    return false;

    }
void scalervector(int a[],int n , int k){
    for(int j = 0; j< n ; j++){
                a[j] *=k;
        }
    }
void cinmatrix(int a[][c],int r){
    for(int i =0 ; i<r;i++){
        for(int j = 0; j< c ; j++){
            cin >> a[i][j];
            }
        }
    }
void printmatrix(int a[][c],int r){
    for(int i =0 ; i<r; i++){
        for(int j = 0; j< c ;j++){
              cout << a[i][j] <<" ";
            }
        cout<< endl;
        }
    }
void printmatrixdouble(double a[][c],int r){
    for(int i =0 ; i<r; i++){
        for(int j = 0; j< c ;j++){
              cout << a[i][j] <<" ";
            }
        cout<< endl;
        }
    }
bool addMatrix(int a[][c],int d[][c],int sum[][c],int r1, int r2 ){
if (r1==r2){
        for(int i =0 ; i<r1;i++){
            for(int j = 0; j< c ; j++){
               sum[i][j]=a[i][j]+d[i][j];

            }
            return true;
    }
} else {
    return false;
}
}

bool subMatrix(int a[][c],int d[][c],int taf[][c],int r1,int r2){
if (r1==r2) {
         for(int i =0 ; i<r1;i++){
            for(int j = 0; j< c ; j++){
               taf[i][j]=a[i][j]-d[i][j];
            }

    }
    return true;
    }else {
    return false;
    }

    }
bool zarbmatrix(
                int a[][c],
                int d[][c],
                int zarb[][c],
                int r1,int r2
                ){
    if (c!=r2){
        return false;
    }
         for(int i =0 ; i<r1;i++){
            for(int j = 0; j< c ; j++){
                zarb[i][j]=0;
                for(int k =0 ; k<c;k++){
                zarb[i][j]+= a[i][k] * d[k][j];
            }
        }
    }
    return true;
}
void scalermatix(int a[][c],int r , int k){
    for(int i =0 ; i<r;i++){
        for(int j = 0; j< c ; j++){
                a[i][j] *=k;
        }
    }
}
void print_taranahade_Pmatrix(int a[][c], int r){
    for(int j = 0; j< c ; j++){
        for(int i=0; i<r; i++){
    cout<< a[i][j]<< " ";

            }
    cout<<endl;
    }
}
bool determinalmatrix(int a[][c],int r,int &det){
    if (r!=3){
        return false;
    }
    det = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])-a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])+a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    return true;
    }

bool inversmatris(int a[][c], double inv[][c],int r){
     if(r!=3){
        return false;
     }
    int d;
    if( !determinalmatrix(a,3,d) || d==0){
    return false;

    }
    inv[0][0]=(a[1][1]*a[2][2]-a[1][2]*a[2][1]);
    inv[0][1]=-(a[0][1]*a[2][2]-a[0][2]*a[2][1]);
    inv[0][2]=(a[0][1]*a[1][2]-a[0][2]*a[1][1]);

    inv[1][0]=-(a[1][0]*a[2][2]-a[1][2]*a[2][0]);
    inv[1][1]=(a[0][0]*a[2][2]-a[0][2]*a[2][0]);
    inv[1][2]=-(a[0][0]*a[1][2]-a[0][2]*a[1][0]);

    inv[2][0]=(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    inv[2][1]=-(a[0][0]*a[2][1]-a[0][1]*a[2][0]);
    inv[2][2]=(a[0][0]*a[1][1]-a[0][1]*a[1][0]);
    for (int i=0;i<3;i++){
        for (int j =0;j<3;j++){
            inv[i][j]= inv[i][j]/ d;

        }
    }
    return true;

    }
