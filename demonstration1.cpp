#include <iostream>
#include "matrix_libary.h"
using namespace std;
int main(){
cout<<"choos whether to caculate matris or vectors. if matrix,send (1), and if vector send (2)"<< endl;
int a;
cin >> a;
if (a==1){
    cout<<"enter  your operation number (add[1],sub[2],zarb[3],scaler[4],taranahade[5],determinal[6],invers[7] ): "<<endl;
   int operation;
    cin >> operation ;
    if(operation==1){
        int r1;
        cout<<"enter the firt matrix row:  ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        int r2;
        cout<<"enter the secend matrix row: ";
        cin>> r2;
        int mat2[r2][c];
        cinmatrix(mat2,r2);
        int sum[r1][c];
        if(addMatrix(mat1,mat2,sum,r1,r2)){
            cout<<"addition of two matrices is :"<<endl;
            printmatrix(sum,r1);
        }else{
        cout<<"the rows of the two matrices are not equal";
        }
        }

    else if(operation==2){
         int r1;
        cout<<"enter the firt matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        int r2;
        cout<<"enter the secend matrix row: ";
        cin>> r2;
        int mat2[r2][c];
        cinmatrix(mat2,r2);
        int sub[r1][c];
        if(subMatrix(mat1,mat2,sub,r1,r2)){
            cout<<"subtraction of two matrices is : "<< endl;
            printmatrix(sub,r1);
        }else{
        cout<<"the rows of the two matrices are not equal";
        }
    }
    else if(operation==3){
           int r1;
        cout<<"enter the firt matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        int r2;
        cout<<"enter the secend matrix row: ";
        cin>> r2;
        int mat2[r2][c];
        cinmatrix(mat2,r2);
        int zarb[r1][c];
        if(zarbmatrix(mat1,mat2,zarb,r1,r2)){
            cout<<"zarb of the two matrices is: "<<endl;
            printmatrix(zarb,r1);
        }else{
        cout<<"matrices cannot be multiplied (chek the row)";
        }
    }
     else if(operation==4){
         int r1;
        cout<<"enter the  matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        int k;
        cout<<"enter the number of scaler for matrices: "<<endl;
        cin>>k;
        scalermatix(mat1,r1,k);
        cout<<"scaler matrix is :"<<endl;
        printmatrix(mat1,r1);
    }
     else if(operation==5){
       int r1;
        cout<<"enter the  matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        cout<<"taranahade matris is :"<<endl;
        print_taranahade_Pmatrix(mat1,r1);
    }
     else if(operation==6){
         int r1;
        cout<<"enter the  matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        int det;
        if(determinalmatrix(mat1,r1,det)){
            cout<< "determinam matrix is :"<<endl;
            cout<< det<<endl;
        }else{
        cout<<"the determinal is not calculated for this matrix( maybe the matrix is not squre)"<< endl;
        }
        }
    else if(operation==7){
        int r1;
        cout<<"enter the  matrix row: ";
        cin>> r1;
        int mat1[r1][c];
        cinmatrix(mat1,r1);
        double inv[r1][c];
        if(inversmatris(mat1,inv,r1)){
            cout<<"matriz inverse is: "<< endl;
            printmatrixdouble(inv,r1);
        }else{
        cout<<"this matrix does not have an invers(determinal = 0 or the matrix is not squar)";
        }

    }

}
 else if(a==2){
 cout<<"enter your operation number (add[1],sub[2],zarbedakheli[3],zarbekhareji[4],andaze[5],normalsazi[6],scaler[7]): "<<endl;
    int operation;
    cin >> operation ;
    if(operation==1){
        int n1;
        cout<<"enter the dimensions of the first vector : ";
        cin >> n1;
        int v1[n1];
         if (getvector(v1,n1)){
        int n2;
        cout<<"enter the dimensions of the secend vector : ";
        cin >> n2;
        int v2[n2];
        if(getvector(v2,n2)){
        int sum[n1];
        if(addvector(v1,v2,sum,n1,n2)){
            cout<<"addition of two vector is : "<<endl;
            printvector(sum,n1);
        } else {
        cout<<"the dimensions of the vectors are not the same"<<endl;
        }}else{
         cout<<"invalid dimensions";
        }
        }else{
        cout<<"invalid dimensions";
        }
        }
     else if (operation==2){
      int n1;
        cout<<"enter the dimensions of the first vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
        int n2;
        cout<<"enter the dimensions of the secend vector : ";
        cin >> n2;
        int v2[n2];
        if(getvector(v2,n2)){
        int sub[n1];
         if(subvector(v1,v2,sub,n1,n2)){
            cout<<"subtraction of two vector is : "<<endl;
            printvector(sub,n1);
        } else {
        cout<<"the dimensions of the vectors are not the same"<<endl;
        }}else{
         cout<<"invalid dimensions";
        }
        }else{
        cout<<"invalid dimensions";
        }
        }

     else if(operation==3){
      int n1;
        cout<<"enter the dimensions of the first vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
        int n2;
        cout<<"enter the dimensions of the secend vector : ";
        cin >> n2;
        int v2[n2];
        if(getvector(v2,n2)){
        int sum;
        if (zarbdakheli(v1,v2,n1,n2,sum)){
            cout<<"zarbe dakheli is :"<<endl;
            cout << sum ;
        }   else{
        cout<<"the dimensions of the vectors are not the same"<<endl;
        }
        }else{
         cout<<"invalid dimensions";
        }
        }else{
        cout<<"invalid dimensions";
        }}

     else if(operation==4){
          int n1;
        cout<<"enter the dimensions of the first vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
        int n2;
        cout<<"enter the dimensions of the secend vector : ";
        cin >> n2;
        int v2[n2];
        if(getvector(v2,n2)){
        int zarb[n1];
        cout<<"zarbe khareji vector is : " << endl;
        zarbkharejivector(v1,v2,zarb,n1,n2);

     }else{
         cout<<"invalid dimensions";
        }
        }else{
        cout<<"invalid dimensions";
        }
        }

     else if (operation==5){
         int n1;
        cout<<"enter the dimensions of the vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
        cout<<"andaze vector is :"<<endl;
        andazevector(v1,n1);
        }else{
         cout<<"invalid dimensions";
        }}
    else if (operation==6){
          int n1;
        cout<<"enter the dimensions of the vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
        double nor[n1];
        double sum;
        cout<<"the notmalize of vector is :"<<endl;
        normalizvector(v1,nor,n1,sum);

    }else{
         cout<<"invalid dimensions";
        }}
    else if(operation==7){
          int n1;
        cout<<"enter the dimensions of the vector : ";
        cin >> n1;
        int v1[n1];
        if(getvector(v1,n1)){
          int k;
        cout<<"enter the number of scaler for vector: "<<endl;
        cin>>k;
        scalervector(v1,n1,k);
        cout<<" the scaler of vector is : "<< endl;
        printvector(v1,n1);
    }else{
         cout<<"invalid dimensions";
        }}

}else{

cout<<"invalid calculate";
}

    return 0;
}

