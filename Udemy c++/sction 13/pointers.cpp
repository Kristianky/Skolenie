#include <iostream>
#include <string>

void print(const int*,size_t);
int* apply_all(const int*,size_t,const int*,size_t);

int main(){
    const int size_1 {3};
    const int size_2 {5};

    int arr[] {1,2,3};
    int arr_2[] {10,20,30,40,50};

    print (arr,size_1);
    print (arr_2,size_2);

    int* results = apply_all (arr,size_1,arr_2,size_2);
    print (results,size_1*size_2);
    std::cout<<results;


    return 0;
}

void print (const int* const arr,size_t size){

    for (int i {0};i<size;++i){
        std::cout<< *(arr + i)<<std::endl;
    }
    std::cout <<"\n--------------------------------\n";
}
int* apply_all(const int* const arr_1,size_t size_1,const int* const arr_2,size_t size_2){
   
    int position {0};
    int *result{};

    result = new int[static_cast<int>(size_1)*static_cast<int>(size_2)]; 

    for (int i{0};i<size_1;++i){
       for(int j{0};j<size_2;++j){
        result[position] = arr_1[i] * arr_2[j];
        ++position;
       }
       }
    return result;
}