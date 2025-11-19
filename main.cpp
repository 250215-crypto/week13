#include <iostream>
using namespace std;

//problem 9
// int main() {
//     int a=7,b=14,c=21;
//     int *ptr[3]={&a,&b,&c};
//     for(int i=0;i<3;i++) {
//         cout<<*ptr[i]<<" ";
//     }
// }

//problem 10
// int main() {
//     int arr[5]={9,3,7,1,6};
//     int *ptr=arr;
//     for(int i=0;i<5;i++) {
//         for(int j=0;j<4-i;j++) {
//             int *a=ptr+j;
//             int *b=ptr+j+1;
//             if (*a>*b) {
//                 int temp=*a;
//                 *a=*b;
//                 *b=temp;
//             }
//         }
//     }
//     for(int i=0;i<5;i++) {
//         cout<<*(ptr+i)<<endl;
//     }
// }

//problem 11
// int main() {
//     const char *suit[4]={"Hearts","Diamonds","Clubs","Spades"};
//     for (int i=0;i<4;i++) {
//         cout << suit[i] << endl;
//     }
// }

//problem 12
// int main() {
//     const char*days[3]={"Mon","Tue","Wed"};
//     for(int i=0;i<3;i++) {
//         cout<<*(*(days+i)+1);
//     }
// }

//problem 13
// int main() {
//     int deck[4][13]={0};
//     deck[0][0]=1;
//     deck[3][1]=1;
//     const char*suits[4]={"hearts","diamonds","clubs","spades"};
//     const char*nums[13]={"1","2","3","4","5","6","7","8","9","10","jack","queen","king"};
//     for(int i=0;i<4;i++) {
//         for(int j=0;j<13;j++) {
//             if(deck[i][j]==1) {
//                 cout<<nums[j]<<" of "<<suits[i]<<endl;
//             }
//         }
//     }
// }


//problem 14
// int main() {
//     int deck[4][13];
//     const char*suits[4]={"hearts","diamonds","clubs","spades"};
//     const char*faces[13]={"1","2","3","4","5","6","7","8","9","10","jack","queen","king"};
//     srand(time(NULL));
//     for(int i=0;i<4;i++){
//         for(int j=0;j<13;j++) {
//            deck[i][j]=faces[j]+" of "+suits[i];
//         }
//     }
//     for(int i=0;i<500;i++) {
//         int a1=rand()%4;
//         int a2=rand()%4;
//         int b1=rand()%13;
//         int b2=rand()%13;
//         swap(deck[a1][b1],deck[a2][b2]);
//     }
//     for(int i=0;i<4;i++) {
//         for(int j=0;j<13;j++) {
//             cout<<deck[i][j]<<endl;
//         }
//     }
// }

//problem 15
// void greet(){
//     cout<<"Hello"<<endl;
// }
// void bye() {
//     cout<<"Bye"<<endl;
// }
// int main() {
//     void (*ptr)();
//     ptr=greet;
//     ptr();
//     ptr=bye;
//     ptr();
//     return 0;
// }

//problem 16
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*ptr)(int, int);
//     int a=3,b=5;
//     ptr = add;
//     cout << ptr(a,b) << endl;
//     ptr=multiply;
//     cout << ptr(a,b) << endl;
//     return 0;
// }

//problem 17
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// void calculate(int (*op)(int,int),int x,int y) {
//     int result = op(x,y);
//     cout << result << endl;
// }
// int main() {
//     int x=4,y=5;
//     cout << add(x,y) << endl;
//     cout << multiply(x,y) << endl;
//     return 0;
// }

//problem 18
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*ops[])(int,int) = {add, multiply};
//     int c;
//     int x=3,y=5;
//     cin>>c;
//     if (c>=1&&c<=2) {
//         int result=ops[c-1](x,y);
//         cout<<result<<endl;
//     }
//     else {
//         cout<<"Wrong input"<<endl;
//     }
//     return 0;
// }
