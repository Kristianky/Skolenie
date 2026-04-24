#include <array>
#include <iostream>
#include <algorithm>
#include <numeric>

void display (std::array<int,5> &arr){
    std::cout<<"[ ";
    for (const auto &c:arr){
        std::cout<<c<<" , ";
    }
    std::cout<< " ]\n";
}
void test_1();
void test_2();
void test_3();
void test_4();
void test_5();
void test_6();
void test_7();
void test_8();
void test_9();

int main() {
   
    test_1();
    test_2();
    test_3();
    test_4();
    test_5();
    test_6();
    test_7();
    test_8();
    test_9();
    return 0;
}


void test_1(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr_1 {1,2,3,4,5};
    std::array<int,5> arr_2 ; //garbage data
    display (arr_1);
    display (arr_2);
    arr_2 = {10,20,30,40,50};
    display (arr_1);
    display (arr_2);
    std::cout << "Size of array 1: "<<arr_1.max_size()<<std::endl;
    std::cout<<"Size of array 2: "<<arr_2.max_size()<<std::endl;
    arr_1.at(0) = 1000;
    display (arr_1);
    std::cout << "The end of array 1 is: "<<arr_1.back()<<std::endl;
    std::cout <<"Front of array 2 is: "<<arr_2.front()<<std::endl;
}
void test_2(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr_1 {1,2,3,4,5};
    std::array<int,5> arr_2 {10,20,30,40,50};

    display (arr_1);
    display (arr_2);

    arr_1.fill(0);
    
    display (arr_1);
    display (arr_2);

    arr_1.swap(arr_2);

    display (arr_1);
    display (arr_2);
}
void test_3(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr {1,2,3,4,5};
    int *ptr = arr.data();
    display (arr);
    std::cout<< "Adress of array is: "<<ptr<<std::endl;
    *ptr = 1000;
    display (arr);
}
void test_4(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr {3,5,6,8,4};
    display (arr);
    std::sort(arr.begin(),arr.end());
    display (arr);
}
void test_5(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr {1,2,3,7,8};
    std::array<int,5>::iterator min_num = std::min_element (arr.begin(),arr.end());
    std::cout<<"Min number is: "<<*min_num<<std::endl;
    min_num = std::max_element(arr.begin(),arr.end());
    std::cout<<"Max number is: "<<*min_num<<std::endl;
}
void test_6(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr {1,2,3,3,5};
    std::array<int,5>::iterator adjancent = std::adjacent_find(arr.begin(),arr.end());
    std::cout<<"Adjancent number is: "<<*adjancent<<std::endl;
}
void test_7(){
    std::cout << "------------------------------------\n";
    std::array<int,5> arr {1,2,3,4,5};
    int num = std::accumulate(arr.begin(),arr.end(),0);
    std::cout<<"The sum of array is: "<<num<<"\n";
}
void test_8(){
    std::cout << "------------------------------------\n";
    std::array<int,10> arr {1,2,3,4,5,5,5,5,5,5};
    int num = std::count(arr.begin(),arr.end(),5);
    std::cout<<"Number 5 is "<<num<<" times in array.\n";
}
void test_9(){
    std::cout << "------------------------------------\n";
    std::array<int,15> arr {1,2,3,4,4,4,5,5,5,6,6,8,7,7,7};
    int num = std::count_if(arr.begin(),arr.end(),[](int x){return x > 0 && x < 6;});
    std::cout<<"Found: "<<num << " numbers betwwen 0 and 6";

}