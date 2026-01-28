#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;  
template <typename tKey,typename tValue>

class Group{
   public:
    tKey key;
    int count;
    tValue minValue;
    tValue maxValue;
    double suml;
    double avg;
   
    Group(tKey keyinp,int countInp,tValue minValueInp,tValue maxValueInp,double sumlInp,double avgInp)
    : key(keyinp),count(countInp),minValue(minValueInp),maxValue(maxValueInp),suml(sumlInp),avg(avgInp){};
    void print(){
        cout<<"================="<<endl;
        cout<<"Ключ: "<<key<<endl<<"Количество: "<<count<<endl<<"Минимальный элемент: "<<minValue<<endl<<"Максимальный элемент: "<<maxValue<<endl<<"Сумма элементов: "<<suml<<endl<<"Среднее значение: "<<avg<<endl;
        cout<<"================="<<endl;
    }
    
};
 
template<typename T, typename KeyFuncTemp, typename ValueFuncTemp> //Keyfunc - функция для обработки, Value
auto groupStats(const T arr[],int n, KeyFuncTemp KeyFunc, ValueFuncTemp valueFunc) -> vector<Group<decltype(KeyFunc(arr[0])),decltype(valueFunc(arr[0]))>>{
    using KeyType=decltype(KeyFunc(arr[0]));
    using ValueType=decltype(valueFunc(arr[0]));
    vector<Group<KeyType,ValueType>> groups;

    for (int i=0; i<n;i++){
        bool found=false;
        KeyType key=KeyFunc(arr[i]);
        ValueType value=valueFunc(arr[i]);
        for (auto& group : groups){
            if (group.key==key){
                group.count++;
            
            if (value<group.minValue){
                group.minValue=value;
            }
            if (group.maxValue<value){
                group.maxValue=value;
            }
            group.suml+=static_cast<double>(value);
            found=true;
            break;
            }
        }
        if (!found){
            Group<KeyType,ValueType> temp(key,1,value,value,static_cast<double>(value),0);
            groups.push_back(temp);
        }

    }
    for(auto& group: groups){
        group.avg=group.suml/group.count;
    }
    return groups;
}
