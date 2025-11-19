#include <iostream>
using namespace std;

//problem 15 function
void greet(){
cout<<"Hello from greet()!"<<endl;};
void bye(){
cout<<"GoodBye from bye()"<<endl;}


void (*fptr)()=&greet;
void( *fptr2)()=&bye;

//problem 16 functions
int add(int a , int b){
return a+b;
};
int multiply(int a , int b){
return a*b;};


int (*addptr)(int a , int b)=&add;
int (*multiplyptr)(int a , int b)=&multiply;


//problem 17 function

int addd(int a , int b){
     return a+b;
};
int multiplyd(int a , int b){
return a*b;};

void calculate(int (op),int x, int y){
      if(op==1){
     cout<<addd(x,y)<<endl;}
     else if(op==2){
         cout<<multiplyd(x,y)<<endl;}
};




//problem 18 function
void calculates(int (op),int x, int y){
 if(op==1){
  cout<<addd(x,y)<<endl;}
 else if(op==2){
  cout<<multiplyd(x,y)<<endl;}
};





int main(){
    //problem 9
    //int a=7,b=14,c=21;
    //int *ptr[3]={&a,&b,&c};
    //cout<<*ptr[0]<<endl;
    //cout<<*ptr[1]<<endl;
    //cout<<*ptr[2]<<endl;




    //problem 10

   //int arr[5]={9,3,7,1,5};
   //int *p=&arr[0];

 //for (int i = 0; i < 5 - 1; ++i) {
 //for (int j = 0; j < 5 - 1 - i; ++j) {
 // if (*(arr + j) > *(arr + j + 1)) {

   // swap(*(arr + j), *(arr + j + 1));
   //}
  //}
 //}
   //for(int j=0; j<5; j++)
  // {
  //   cout<<arr[j]<<endl;}


   //problem 11
   //const char *suit[4]={"heart","diamonds","clubs","spaders"};
   //cout<<suit[0]<<" "<<suit[1]<<" "<<suit[2]<<" "<<suit[3]<<endl;


   //problem 12
   //const char *days[3]={"Sun","Mon","Tue"};
   //for(int i=0;i<3;i++){
   //cout<<days[i][1];}
   //cout<<endl;


   //problem 13
    //int deck[4][13]={0};
   //deck[0][0]=1;
   //deck[0][1]=1;
   //deck[3][1]=1;
   //const char *suits[4]={"heart","diamonds","clubs","spaders"};
  //const char *nums[13]={"1","2","3","4","5","6","7","8","9","10","Jack","queen","KIng"};
  // for(int i=0;i<4;i++){
   //for(int j=0;j<13;j++){
//if (deck[i][j]==1){
//cout<<nums[j]<<" of "<<suits[i]<<endl;}}
//}



   //problem 14
 // int deck[4][13]={0};
 //const char *suits[4]={"heart","diamonds","clubs","spaders"};
 //const char *nums[13]={"1","2","3","4","5","6","7","8","9","10","Jack","queen","KIng"};
 // for(int i=0;i<4;i++){
 //for(int j=0;j<13;j++){
 //if (deck[i][j]==1){
 //cout<<nums[j]<<" of "<<suits[i]<<endl;}}
 //}




  //cout<<<<endl;

   //problem 15
    //fptr();
   // fptr2();

   //problem 16
    //cout<<"Add: "<<addptr(3,4)<<endl;
   //cout<<"Multiply: "<<multiplyptr(3,4)<<endl;;


   //problem 17

   //int n;
  // cin>>n;
   //int *op=&n;
   //calculate(*op,3,4);


  //problem 18
 //int n;
 //cin>>n;
 //int *op=&n;
 //calculates(*op,3,4);



    return 0;
}