#include<iostream>
using namespace std;
class myexception{

};
int main(){
    try{
        throw myexception();
    } 
    catch(int e){
        cout<<" int catch"<<endl;
    }
    catch(double e){
        cout<<"double catch"<<endl;
    }
    catch(...){
        cout<<"all catch"<<endl;
    }
}