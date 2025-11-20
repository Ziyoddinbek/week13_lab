#include <iostream>
using namespace std;
//Problem1
void settohundred(int **p) {
    **p=100;
    cout<<**p<<endl;
}
//Problem2
void swapref(int &a, int &b) {
    int temp=a;
    a=b;
    b=temp;
    cout<<a<<" "<<b<<endl;
}
void swapptr(int *a, int *b) {
    int temp=*a;
    *a=*b;
    *b=temp;
    cout<<*a<<" "<<*b<<endl;
}
//Problem3
int countValid(char *arr, int size) {
    int count=0;
    for (int i=0;i<size;i++) {
        if ( *(arr+i)!='-') count++;
    }
    return count;

}

//Problem4
void fixneg(int *arr, int size) {
    for (int i=0;i<size;i++) {
        if (*(arr+i)<0) {
            *(arr+i)=0;
        }
    }
}

//Problem5
int sum2D(int** m, int r, int c) {
    int sum=0;
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) {
            sum+=*(*(m+i)+j);
        }
    }
    return sum;
}

//Problem6
void printIfValid(int* p) {
    if (p==nullptr) {
        cout<<"null";
    }
    else cout<<*p;
}
//Problem7
int* findmax(int *arr, int size) {
    int *ptr7=arr;
    int *maxp=arr;
    for (int i=0;i<size;i++) {
        ptr7++;
        if (*(ptr7)>*(maxp)) {maxp=ptr7;}
    }
    return maxp;

}

//Problem8
void reverse(int **arr, int size) {
    int *base=*arr;
    int *left=base;
    int *right=base+size-1;
    while (left<right) {
        int temp8=*left;
        *left=*right;
        *right=temp8;
        left++;
        right--;
    }
}

//Problem9
void avg(const double* arr, int size, double* result) {
    double s = 0;
    const double* p = arr;
    for(int i=0;i<size;i++){
        s += *p;
        p++;
    }
    *result = s / size;
}

//Problem11
int removeValue(int* arr, int size, int val){
    int* write = arr;
    int* read = arr;
    for(int i=0;i<size;i++){
        if(*read != val){
            *write = *read;
            write++;
        }
        read++;
    }
    return (int)(write - arr);

    //Problem12
}   bool identical(const int* a, int** bptr, int size){
    const int* p = a;
    int* qb = *bptr;
    for(int i=0;i<size;i++){
        if(*p != *(qb + i)) return false;
        p++;
    }
    return true;
}

//Problem14
int cstrlen(char** s){
    char* p = *s;
    int len = 0;
    while(*p != 0){
        ++len;
        ++p;
    }
    return len;
}
int main() {
     //Problem1
     int c;
     cin >> c;
     int *p1=&c;
     int **p2=&p1;
     settohundred(p2);

     //Problem2
     int a, b;
     cin >> a >> b;
     cout<<"by reference: ";
     swapref(a, b);
     cout<<endl;
     cout<<"by pointer: ";
     swapptr(&a, &b);

     //Probe=lem3
     int size;
     cin>>size;
     char temp;
     char arr[size];
     char *ptr=arr;
     for (int i=0; i<size; i++) {
         cin>>temp;
         *(ptr+i)=temp;
     }
     cout<<countValid(arr, size)<<endl;

    //Problem4
     int size4;
     cin>>size4;
     int arr4[size4];
     int *ptr4=arr4;
     int temp4;

     for (int i=0; i<size4; i++) {
         cin>>temp4;
         *(ptr4+i)=temp4;
     }
     fixneg(arr4, size4);
     for (int i=0; i<size4; i++) {
         cout<<arr4[i]<<" ";
     }

     //Problem5
     int r,col;
     cin>>r>>col;

     int **m=new int*[r];
     for (int i=0;i<r;i++) {
         m[i]=new int[col];
     }
     for (int i=0;i<r;i++) {
         for (int j=0;j<col;j++) {
             cin>>m[i][j];
         }
     }
     cout<<sum2D(m,r,col)<<endl;

    //Problem6
     string p6;
     cin>>p6;
     if (p6=="n") {
         printIfValid(nullptr);
     }
     else {
        int val=stoi(p6);
         printIfValid(&val);

     }

     //Problem7
     int size7;
     cin>>size7;
     int arr7[size7];
     for (int i=0;i<size7;i++) {
         cin>>arr7[i];
     }
     int *mp= findmax(arr7,size7);
     cout<<*mp;

     //Problem8
     int size8;
     cin>>size8;
     int arr8[size8];
     for (int i=0;i<size8;i++) {
         cin>>arr8[i];
     }
     int *ptr8=arr8;
     reverse(&ptr8,size8);
     for (int i=0;i<size8;i++) {
         cout<<arr8[i]<<(i+1==size8? "":" ");
     }

     //Problem9
     int size9; cin >> size9;
     double arr9[size9];
     for(int i=0;i<size9;i++) cin >> arr9[i];
     double res;
     avg(arr9, size9, &res);
     cout << res;

     //Problem10
     //I cant solve it
     //Problem11
     int size11; cin >> size11;
     int arr11[size11];
     for(int i=0;i<size11;i++) cin >> arr11[i];
     int val; cin >> val;
     int newSize = removeValue(arr11, size11, val);
     for(int i=0;i<newSize;i++) cout << arr11[i] << (i+1==newSize? "":" ");

     //Problem12
     int size12; cin >> size12;
     int arr12[size12];
     for(int i=0;i<size12;i++) cin >> arr12[i];
     int b12[size12];
     for(int i=0;i<size12;i++) cin >> b12[i];
     int* pb = b12;
     cout << identical(arr12, &pb, size12);

     //Problem13
     int *p13 = NULL;
     int *p213 = nullptr;
     if(p13 == nullptr) cout << "is null" << endl; else cout << "not null" << endl;
     if(p213 == nullptr) cout << "is null" << endl; else cout << "not null" << endl;

    //Problem14
    char prb14[1000];
    cin >> prb14;
    char* p = prb14;
    cout << cstrlen(&p);
    return 0;



}