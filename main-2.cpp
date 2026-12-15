#include <iostream>
#include <string>
using namespace std;
int main(){
 int count =0;
 int i ;
 while (count<5)
 {
    cin >> i;
    if (i<37){
        count++;
        cout <<"to low"<<endl;
    } else if (i>37){
        count++;
        cout << "to high"<<endl;
    } else if (i==37){
        count++;
        cout << "correct"<<endl;
        break;
    
    }
 
if (count==5){cout << "game over"<<endl;}


}

   
    return 0;
}
