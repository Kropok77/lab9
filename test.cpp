#include <iostream>
#include <string>
using namespace std;
template <typename T>
T ot(T a, T b){
    return a+b;   
}
int main(){
    string z="a";
    string i="b";
    cout<< ot(z,i);
}   