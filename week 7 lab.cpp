// #include <iostream>
// using namespace std;
// //Problem 8
// double total(int price, int quantity) {
//     return price * quantity;
// }
// int main() {
//     int burger = 8;
//     int pizza = 10;
//     int salad = 5;
//     int choice, count;
//     char again;
//     do {
//         cout << "     MENU    " << endl;
//         cout << "1. Pizza - $10" << endl;
//         cout << "2. Burger - $8" << endl;
//         cout << "3. Salad - $5" << endl;
//         cout << "What do you want ? ";
//         cin >> choice;
//         switch (choice) {
//             case 1:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(pizza, count) << endl;
//                 break;
//             case 2:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(burger, count) << endl;
//                 break;
//             case 3:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(salad, count) << endl;
//                 break;
//             default:
//                 cout << "we don't have that." << endl;
//                 break;
//         }
//         cout << " do you want to order again ? (y/n): ";
//         cin >> again;
//     } while (again == 'y' || again == 'Y');
//     cout << " thanks for your order." << endl;
//     return 0;
// }
//Problem6
// double total(int price , int quantity) {
//     return price * quantity;
// }
// int main () {
//     int MovieA=8;
//     int MovieB=10;
//     int MovieC=12;
//     int choice , count ;
//     char again;
//     do {
//         cout << "      MOVIES FOR TODAY     " << endl;
//         cout << "1.   MovieA - $8" << endl;
//         cout << "2.   MovieB - $10" << endl;
//         cout << "3.   MovieC - $12" << endl;
//         cout << "Which one do you want ? ";
//         cin >> choice;
//         switch (choice) {
//             case 1:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(MovieA, count) << endl;
//                 break;
//                 case 2:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(MovieB, count) << endl;
//                 break;
//                 case 3:
//                 cout << "how many do you want ? ";
//                 cin >> count;
//                 cout << "price is : $" << total(MovieC, count) << endl;
//                 break;
//                 default:
//                 cout << "we don't have that." << endl;
//         }
//         cout << " do you want to order again ? (y/n): ";
//         cin >> again;
//     }while (again == 'y' || again == 'Y');
//     cout << " thanks for your order." << endl;
// }