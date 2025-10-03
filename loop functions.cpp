// #include<iostream>
// using namespace std;
// #include<cmath>
//Problem 1
 // int main() {
 //     cout << " Enter 2 numbers: ";
 //     int n1, n2;
 //     cin >> n1 >> n2;
 //     cout <<"Product of two numbers: "<< n1*n2;
 //     return 0;
//}
// Problem 2
// int main () {
//  int v1,v2,t,a;
//  cout << " enter v1,v2 , t ";
//  cin >> v1 >> v2>>t;
//  a=(v2-v1)/t;
//  cout<<"acceleration ="<<a<<endl;
//  return 0;
// }
// Problem 3
// void  fun () {
//  double radius ;cout << " Enter the radius of the circle: "; cin >> radius;
//  cout << " Area of the circle is :"<< radius*radius*3.14<< endl;
//  cout << " Circumfrance is equal to :"<<2*3.14*radius << endl;}
// int main() {
//  fun () ;}
// problem 4
// void ractangle  (){
//  cout << "Enter the sides : ";
//  double side1, side2;
//  cin >> side1 >> side2;
//  cout << " area of the ractangle : " << side1*side2;
// }
// int main () {
//  ractangle();
// }
//problem 5
// void swapNums(int x, int y) {
// }
// int main() {
//     int x,y;
//     cout << "Enter  two numbers:";
//     cin >> x >>y;
//     swapNums(x, y);
//     cout <<"After swap:x="<< y <<"y=" <<x<< endl;
//     return 0;
// }
//problem 6
// int Factorial(int n=1){int f=1;
//     for(int i=2;i<=n;i++) f*=i;
//     return f;
// }
// int main () {
//     cout << Factorial(8) << endl;
//     cout << Factorial() << endl;
//     return 0;
// }
// problem 7
// int gcd(int a, int b){while(b != 0){int t =a% b;
//     a=b;
//     b=t;}
//     return a;
// }
// int main() {
//     int x, y;
//     cout<<"Enter two numbers:";
//     cin >> x >> y;
//     cout << "gcd ="<< gcd(x,y);
// }
//problem 8
// int maximum(int a,int b,int c) {
//     if(a>= b&&a>= c) return a;
//     if (b>= a&& b>= c) return b;
//     return c;
// }
// int minimum(int a, int b, int c) {
//     if (a<=b&&a<=c) return a;
//     if (b <=a &&b<=c) return b;
//     return c;
// }int main() {
//      int x, y, z;
//     cout <<"Enter three numbers: ";
//     cin >> x >> y >> z;
//       cout <<"Maximum = " << maximum(x, y,z) << endl;
//     cout <<"Minimum = " << minimum(x, y,z) << endl;
// }
// problem 9
// double addition(double a, double b) {
//  return a + b;
// }
// double subtraction(double a, double b) {
//  return a - b;
// }
// double multiplication(double a, double b) {
//  return a * b;
// }
// double division(double a, double b) {
//  return a / b;
// }
// int main () {
//  cout <<" Enter 2 numbers : ";
//  double a, b;
//  cin >> a >> b;
//  char op;
//  cin >> op;
//  if (op == '+') {
//   cout << addition(a, b) << endl;
//  }
//  else if (op == '-') {
//   cout << subtraction(a, b) << endl;
//  }
//  else if (op == '*') {
//   cout << multiplication(a, b) << endl;
//  }else if (op == '/') {
//   cout << division(a, b) << endl;
//  }
//
//
// }