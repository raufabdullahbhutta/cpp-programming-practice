#include <iostream>
using namespace std;
int main()
{
    int num;
    int i=1;
    int sum=0;
    cout<< "Enter a No:";
    cin>> num;
    while (i<=num){
        sum +=i;
        i++;
    }
    cout<< "Total sum from 1 to " << num << " = " <<sum <<endl;
    return 0;
}