#include <iostream>
#include <iomanip>
using namespace std;
int main (){

    //PROJECT 1 AVERAGE CALCULATOR "
    cout << "enter 4 number and get avarage"<< endl;
    double a , b , c , d ;
    cin >> a >> b >> c >> d ;
    cout <<"average =" << (a + b + c + d )/4 << endl;
    
    // PROJECT 2 SALARY CALCULATOR
    
    double hourrate , hourperday , workdays, bonus, total; 
    cout << "how much paid per hour ";
    cin >> hourrate;
    cout << "enter hours per day: ";
    cin >> hourperday;
    cout << "enter work days in one month: ";
    cin >> workdays;
    cout << "enter bonus: ";
    cin >> bonus;
    total = ( hourrate * hourperday * workdays ) + bonus ;
    cout << "total salary   = " << total << endl;

     // projcect 3 valut calculator usd to gel
    cout << "usd to gel conventor: "<<endl;
    double usdAmount;
    double gelamount;
    double currencyRate;
    cout << "enter usd $ to gel"<<endl;
    cin >> usdAmount;
    cout << "enter currency rate: ";
    cin >> currencyRate;
    gelamount = usdAmount * currencyRate;
    cout << fixed << setprecision(2);
    cout<< "gel amount = " << gelamount << endl;
    return 0;

}