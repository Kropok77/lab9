#ifndef GROUP_H
#define GROUP_H
#include <vector>
template <typename T1>
class Group{
    private:
        T1 key;
        int count;
        T1 minElem,maxElem;
        T1 sum;
        T1 avg;
        vector<T1> elem;
    public: 
        Group();
        int getKey();
        int getCount();
        T1 getMinElem();
        T1 getMaxElem();
        T1 getSum();
        T1 getAvg();
        vector<T1>* getElem();

};
#endif