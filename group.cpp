#include<vector>
template <typename T1>
class Group{
    private:
        int key;
        int count;
        T1 minElem,maxElem;
        T1 sum;
        T1 avg;
        vector<T1> elem;
    public: 
        int getKey(){
            return key;
        }
        int getCount(){
            return count;
        }
        T1 getMinElem(){
            return minElem;
        }
        T1 getMaxElem(){
            return maxElem;
        }
        T1 getSum(){
            return sum;
        }
        T1 getAvg(){
            return avg;
        }
        vector<T1>* getElem(){
            return elem;
        }
};