#include<string>
#include<iostream>
using namespace std;
class person{
    protected:
    int age;
    string name;
};
class professor:public person{
    protected:
    int publications;
    public:
    int cur_id=1;
    void getdata(){
        cout<<"enter the name , age and publications of professor"<<endl;
        cin>>name>>age>>publications;
    }
    void putdata(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"publications: "<<publications<<endl;
        cout<<"cur_id: "<<cur_id<<endl;
    }
};
class student:public person{
    protected:
    int marks[6];
    public:
    int cur_id=1;
    void getdata(){
        cout<<"enter the name , age and marks of 6 subjects "<<endl;
        cin>>name>>age;
        for(int i=0;i<6;i++){
            cin>>marks[i];
        }
    }
    void putdata(){
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"marks : ";
        for(int i=0;i<6;i++){
            cout<<marks[i]<<" ";
        }
        cout<<endl;
        cout<<"cur_id : "<<cur_id<<endl;
    }
};
int main(){
    int np;
    int ns;
    cout<<"enter the no of proffessors : "<<flush;
    cin>>np;
    cout<<"enter the no of students : "<<flush;
    cin>>ns;
    for(int i=0;i<np;i++){
        professor p;
        p.getdata();
        p.putdata();
        p.cur_id++;
    }
    for(int i=0;i<ns;i++){
        student s;
        s.getdata();
        s.putdata();
        s.cur_id++;
        
    }
    return 0;
}
    