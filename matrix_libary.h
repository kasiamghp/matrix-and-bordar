
#ifndef matrix_libary_h
#define matrix_libary_h
const  int c = 3;
bool getvector(int v[],int n);
bool zarbdakheli(int a[],int b[],int n, int g,int &sum);
void zarbkharejivector(int a[],int b[],int r[],int n,int g);
void andazevector(int a[],int n);
void printvector(int v[],int n);
void normalizvector( int a[], double b[] ,int n ,double &sum);
bool addvector(int a[],int b[],int sum[],int n,int g);
bool subvector(int a[],int b[],int sum[],int n,int g);
void scalervector(int a[],int n , int k);
void cinmatrix(int a[][c],int r);
void printmatrix(int a[][c],int r);
void printmatrixdouble(double a[][c],int r);
bool addMatrix(int a[][c],int d[][c],int sum[][c],int r1, int r2 );
bool subMatrix(int a[][c],int d[][c],int taf[][c],int r1,int r2);
bool zarbmatrix(
                int a[][c],
                int d[][c],
                int zarb[][c],
                int r1,int r2
                );
void scalermatix(int a[][c],int r , int k);
void print_taranahade_Pmatrix(int a[][c], int r);
bool determinalmatrix(int a[][c],int r,int &det);
bool inversmatris(int a[][c], double inv[][c],int r);
#endif // matrix_libary_h
