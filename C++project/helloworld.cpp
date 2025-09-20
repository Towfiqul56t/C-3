#include <iostream>
using namespace std;
struct student{
    int id;
    string name;
    float cg;
};
int main(){
    student info[3];

    for(int i=0; i<3; i++){
        cout<<"Enter your id: ";
        cin>>info[i].id;
        //cin.ignore();
        cout<<"Enter your name: ";
        getline(cin,info[i].name);
        cout<<"Enter your CGPA: ";
        cin>>info[i].cg;
    }
    cout<<"\n======student info=======\n";
    for(int i=0; i<3; i++){
        cout<<"id: "<<info[i].id<<endl;
        cout<<"name: "<<info[i].name<<endl;
        cout<<"CGPA: "<<info[i].cg<<endl;
        cout <<"-------------------"<<endl;
    }
    return 0;
}