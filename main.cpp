//Problem 12
// # include<iostream>
// using namespace std;
// int main() {
//     double a,b,c;
//    cout << "Enter 3 angles"<< endl;
//     cin >> a >> b >> c;
//     if ((a + b > c) && (a + c > b) && (a + c > a)&& (a+b+c ==180)){cout << "Triangle is valid"<< endl;}
//     else { cout << "Triangle is invalid"<< endl; }
//
// }
// //Problem 13
// #include <iostream>
// #include <cmath>
// using namespace std;
//
//  int main() {
//      double a,b,c; cin>>a>>b>>c;
//      double d=b*b-4*a*c;
//      if(d>0) cout<<"x1="<<(-b+sqrt(d))/(2*a)<<" x2="<<(-b-sqrt(d))/(2*a);
//      else if(d==0) cout<<"x1=x2="<<-b/(2*a);
//      else cout<<"x1="<<-b/(2*a)<<"+"<<sqrt(-d)/(2*a)<<"i x2="<<-b/(2*a)<<"-"<<sqrt(-d)/(2*a)<<"i";
//  }
// problem 14
//#include <iostream>
// using namespace std;
// int main() {
//     char ch;
//     cin >> ch;
//     if (ch >= 'A' && ch <= 'Z') {
//         cout << "Uppercase letter" << endl;
//         }
//     else if (ch >= 'a' && ch <= 'z'){cout << "Lowercase letter" << endl;
//         }else {cout << "Not an alphabet" << endl;
//         }
//     }
//Problem 15
// #include <iostream>
// using namespace std;
// int main() {
//     double w1, p1, w2, p2;
//     cout << "Enter weight and price of first product: ";
//     cin >> w1 >> p1;
//     cout << "Enter weight and price of second product: ";
//     cin >> w2 >> p2;
//     if (w1 <= 0 || w2 <= 0) {cout << " Weight can’t be zero or negative." << endl;}
//     double deal1 = p1 / w1;
//     double deal2 = p2 / w2;
//
//     if(deal1 < deal2) {cout << "Product 1 better at " << deal1 << " per unit." << endl;}
//     else if (deal2 < deal1) {cout << "Product 2 wbetter  at " << deal2 << " per unit." << endl;}
//     else {cout << "It’s a tie. Both products are equally overpriced." << endl;}
// }
//problem 16
// #include <iostream>
// using namespace std;
// int main() {
//  int n;
//  cin >> n;
//  if (n/100 == n%10){cout << "Palindrome";}
//     else {cout << "Not palindrome";}
// }
//problem 17
// #include <iostream>
// using namespace std;
// int main() {
//     char ch;
//     cout << "Enter a letter (u for Uzbek, r for Russian, e for English, g for German): ";
//     cin >> ch;
//     if (ch == 'u' )cout << "Assalomu aleykom " << endl;
//     else if (ch == 'r' )cout << "Privet" << endl;
//     else if (ch == 'e' )cout << "Hello" << endl;
//     else if (ch == 'g' )cout << "Hallo " << endl;
//     else cout << "Unknown language choice." << endl;
// }
//problem 18
#include <iostream>
// using namespace std;
// int main() {
//     double x, y;
//     cout << "Enter x and y: ";
//     cin >> x >> y;
//     if (x*x + y*y <= 100){cout << "Inside the circle" << endl;}
//     else{ cout << "Outside the circle" << endl;}
// }
//problem 19
#include <iostream>
// using namespace std;
// int main() {
//     double gpa;
//     cin >> gpa;
//     switch ((int)(gpa * 10)) {
//         case 40: case 41: case 42: case 43: case 44: case 45:
//             cout << "You got 80% scholarship"; break;
//         case 35: case 36: case 37: case 38: case 39:
//             cout << "You got 60% scholarship"; break;
//         case 30: case 31: case 32: case 33: case 34:
//             cout << "You got 50% scholarship"; break;
//         default:
//             cout << (gpa < 3.0 ? "Sorry, no scholarship" : "Invalid GPA");
//     }
// }

