#include <vector>
#include <iostream>

namespace vectors{
    std::vector<int> reverse(std::vector<int>* old){
        if(old->size()==0){
            return {};
        }
        std::vector<int> nowy = *old;
        std::reverse(nowy.begin(),nowy.end());
        return nowy;
    }

    int max(std::vector<int>* vec) {
        std::vector<int> pom = *vec;
        int maks=pom[0];
        int size = pom.size();

        for(int i=0;i<size;i++) {
            if(pom[i]>maks){
                maks=pom[i];
            }
        }
        return maks;
    }
    
    void foo(){
        std::cout<<"Halo halo tu londyn"<<std::endl;
    }
}