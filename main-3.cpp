#include <iostream>
using namespace std;

int main() {
   int i ;
   int pass = 12345;
   int count =0;

   while (count <5){
    cin >> i;
    count++;
    if (i != pass){
        cout << "wrong password"<<endl;
    }
    else if (i==pass){
        cout <<"correct"<<endl;
        break;
    }

} if (i !=pass){
    cout <<"access denied"<<endl;
}

  


    return 0;
}
