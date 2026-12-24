#include <iostream>
using namespace std;// namespace name

typedef std::string text_t; //used to make shortforms of the code and can give them nickname
namespace first{
    int age =23;
}//used to create multiple names usage
    namespace second{
    int age =24;
}
int main (){
    using namespace first;
    double marks= 99.99;
    const char percentage = '%';
    text_t name ="lodu";
    cout <<"your age is "<<age<<'\n';
    cout <<"hello "<<name<<'\n';
    cout <<"and u scored "<<marks<<percentage<<'\n';
    cout <<"he will be "<<second::age<<" next year"<<'\n';

    return 0;
}