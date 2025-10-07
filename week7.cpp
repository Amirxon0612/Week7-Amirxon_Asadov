// problem5

// #include <iostream>
// using namespace std;
// double balance=500;

// void Deposit(double amount){
//     balance+=amount;
//     cout<<"Deposited: "<<amount<<", New Balance: "<<balance<<endl;
// }
// void Withdraw(double amount){
//     if(amount>balance){
//         cout<<"Insufficient funds. Current Balance: "<<balance<<endl;
//     } else {
//         balance-=amount;
//         cout<<"Withdrew: "<<amount<<", New Balance: "<<balance<<endl;
//     }
// }
// void CheckBalance(){
//     cout<<"Current Balance: "<<balance<<endl;
// }
// int main(){
//     int choice;
//     double amount;
//     do {
//         cout<<"\nMenu:\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\nChoose an option: ";
//         cin>>choice;
//         switch(choice){
//             case 1:
//                 cout<<"Enter amount to deposit: ";
//                 cin>>amount;
//                 Deposit(amount);
//                 break;
//             case 2:
//                 cout<<"Enter amount to withdraw: ";
//                 cin>>amount;
//                 Withdraw(amount);
//                 break;
//             case 3:
//                 CheckBalance();
//                 break;
//             case 4:
//                 cout<<"Exiting\n";
//                 break;
//             default:
//                 cout<<"Invalid choice. Please try again.\n";
//         }
//     } while(choice != 4);
//     return 0;
// }


// problem6


// #include <iostream>
// using namespace std;
// double CalculateTotal(double price,int tickets){
//     return price*tickets;

// }
// int main(){
//     int choice,tickets;
//     double total;
//     do {
//         cout<<"\nMenu:\n1. Movie A ($8)\n2. Movie B ($10)\n3. Movie C ($12)\n4. Exit\nChoose a movie: ";
//         cin>>choice;
//         switch(choice){
//             case 1:
//                 cout<<"Enter number of tickets for Movie A: ";
//                 cin>>tickets;
//                 total=CalculateTotal(8,tickets);
//                 cout<<"Total cost: $"<<total<<endl;
//                 break;
//             case 2:
//                 cout<<"Enter number of tickets for Movie B: ";
//                 cin>>tickets;
//                 total=CalculateTotal(10,tickets);
//                 cout<<"Total cost: $"<<total<<endl;
//                 break;
//             case 3:
//                 cout<<"Enter number of tickets for Movie C: ";
//                 cin>>tickets;
//                 total=CalculateTotal(12,tickets);
//                 cout<<"Total cost: $"<<total<<endl;
//                 break;
//             case 4:
//                 cout<<"Exiting\n";
//                 cout << "Finally ,u exited user ,thanks a lot ,i worked hard for you " << endl;
//                 break;
//             default:
//                 cout<<"Invalid choice. Please try again.\n";
//         }
//     } while(choice != 4);
//     return 0;
// }


// problem7

// #include <iostream>
// #include <string>
// using namespace std;

// int calculateFee(int hours) {
//     if (hours <= 2)
//         return 0;
//     else if (hours <= 5)
//         return (hours - 2) * 2;
//     else
//         return (3 * 2) + ((hours - 5) * 5);
// }


// int main() {
//     int hours;
//     string again = "GO";

//     while (again == "GO" || again == "go" ||again == "Go" || again == "gO") {
//         cout << "Enter hours parked: ";
//         cin >> hours;
//         cout << "Fee: $" << calculateFee(hours) << endl;
//         cout << "Do u want me to process another user ,huh??? if yes pls enter the word \"GO\": ";
//         cin >> again;
//     }
//     cout << "Ugh, finally I processed all the users. Thanks for your collaboration !" << endl;
//     return 0;
// }


// problem8


// #include <iostream>
// using namespace std;
// int TotalBill(int price,int quantity){
//     return price*quantity;
// }
// int main(){
//     int choice;
//     int quantity;
//     double total=0;
//     string again="GO";
//     do{
//         cout<<"\n1. Pizza ($10)\n2. Burger ($8)\n3. Salad ($5)\n4. Exit\n";
//         cout<<"Enter your choice: ";
//         cin>>choice;
//         switch(choice){
//             case 1:
//                 cout<<"Enter quantity of Pizza: ";
//                 cin>>quantity;
//                 total+=TotalBill(10,quantity);
//                 cout<<"Current Total Bill: $"<<total<<endl;
//                 break;
//             case 2:
//                 cout<<"Enter quantity of Burger: ";
//                 cin>>quantity;
//                 total+=TotalBill(8,quantity);
//                 cout<<"Current Total Bill: $"<<total<<endl;
//                 break;
//             case 3:
//                 cout<<"Enter quantity of Salad: ";
//                 cin>>quantity;
//                 total+=TotalBill(5,quantity);
//                 cout<<"Current Total Bill: $"<<total<<endl;
//                 break;
//             case 4:
//                 cout<<"Exiting\n";
//                 break;
//         }
//         if (choice != 4) {
//             cout << "Do you want to order more sir???,IF yes type the word GO ,otherwise type NO : ";
//             cin >> again;
//         }
//     } while(choice != 4 && (again == "GO" || again == "Go" || again == "go" || again == "gO"));
//     cout << "Total Bill: $" << total << endl;
//     return 0;
// }