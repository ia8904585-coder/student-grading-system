#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
//مصفوفه سجل موجود فيها الاسم,التقدير,المعدل التراكمي,الدرجات
struct student
{
string name;
double gpa;
string grade;
double stgpa;
}st[5];
//داله لحساب المعدل التراكمي
double gpa1(double x){
double ga;
    if(x>=85){
    ga=x*0.20;
    return ga;}
    else if(x>=75){
      ga=x*0.30;
    return ga;}
     else if(x>=65){ 
      ga=x*0.40;
    return ga;}
     else{
      ga=x*0.50;
    return ga;}
} //داله حساب التقدير
 void grade( student &st){
    //شروط حساب التقدير
    if(st.gpa>=85)
    st.grade="Excellent";
    else if(st.gpa>=75)
    st.grade="Very good";
    else if(st.gpa>=65)
    st.grade="good";
    else if(st.gpa>=50)
    st.grade="pass";
else {
    st.grade="Fail";}
};
void print(){
    //حلقه الاخراج
for(int j1=0;j1<5;j1++){
   cout<<"Student name:"<<j1<<"|"<<setw(10)<<st[j1].name<<setw(10)<<"   Student grade:|"<<setw(10)<<st[j1].grade<<setw(10)<<" GPA:|"<<setw(10)<<st[j1].stgpa<<endl;
}
}
int main(){
    cout<<"Enter student name then their Average"<<endl;
for(int i=0;i<5;i++){
cin>>st[i].name>>st[i].gpa;
grade(st[i]);
st[i].stgpa=gpa1(st[i].gpa);
}
print();
system("pause");
    return 0;
}