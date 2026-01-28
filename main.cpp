#include<iostream>
#include<string>
#include"library.cpp"
using namespace std;
int main(){
    int intArr[]={15,25,35,14,24,34};
    auto groupsint=groupStats(intArr,6,[](int x){return x%10;},[](int x){return x;});
    for (auto& g: groupsint){
        g.print();
    }
    cout<<endl;
    float floatArr[]={-1.5,-2.5,-3.5,1.5,2.5,3.5,11.5,12.5,13.5};
    auto groupsfloat=groupStats(floatArr,9,[](int x){if (x<0){return 0;}else{if (x<=10){return 1;} else{return 2;}}},[](float x){return x;});
    for (auto& g: groupsfloat){
        g.print();
    }
    string strArr[]={"apple","banana","apricot","blueberry","avocado","blackberry"};
    auto groupsstr=groupStats(strArr,6,[](string x){return x[0];},[](string x){return x.length();});
    for (auto& g: groupsstr){
        g.print();
    }
    return 0;
}