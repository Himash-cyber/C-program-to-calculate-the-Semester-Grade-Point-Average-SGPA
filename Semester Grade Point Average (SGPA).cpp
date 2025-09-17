#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

string Subject[5]={"Essentials of ICT","Mathematics for Technology","Fundamentals of Computer Programming","Fundamentals of Web Technologies","Principles of Management"};
string SubjectCode[5]={"TICT1114","TICT1123","TICT1134","TICT1142","TICT1152"};
int credits[5]={4,3,4,2,2};
string grades[5]={};
double grade_Point_value[5]={};

bool pass=true;

void student_details(string First_name,string Last_name,string Registration_number,int Index_number ){

    cout<<"------ Student Info ------"<<endl;
cout<<"First_name : "<<First_name<<endl;
cout<<"Last_name : "<<Last_name<<endl;
cout<<"Registration_number : "<<Registration_number<<endl;
cout<<"Index_number : "<<Index_number<<endl;
cout<<"--------------------------------------------"<<endl;

cout<<endl;
}

double first_semi(){
double totCredit=0;
double SGPA=0;
for(int i=0;i<5;i++){
        string gr;
    cout<<"Enter Grades for "<<Subject[i]<<"("<<SubjectCode[i]<<") : ";
    cin>>gr;
    grades[i]=gr;


        if(gr=="A+"||gr=="a+"){
            grade_Point_value[i]=4.0;
        }
        else if(gr=="A"||gr=="a"){
            grade_Point_value[i]=4.0;
            }
        else if(gr=="A-"||gr=="a-"){
            grade_Point_value[i]=3.7;
            }
        else if(gr=="B+"||gr=="b+"){
            grade_Point_value[i]=3.3;
            }
        else if(gr=="B"||gr=="b"){
            grade_Point_value[i]=3.0;
            }
        else if(gr=="B-"||gr=="b-"){
            grade_Point_value[i]=2.7;
            }
        else if(gr=="C+"||gr=="c+"){
            grade_Point_value[i]=2.3;
            }
        else if(gr=="C"||gr=="c"){
            grade_Point_value[i]=2.0;
            }
        else if(gr=="C-"||gr=="c-"){
            grade_Point_value[i]=1.7;
            pass=false;
            }
        else if(gr=="D+"||gr=="d+"){
            grade_Point_value[i]=1.3;
            pass=false;
            }
        else if(gr=="D"||gr=="d"){
            grade_Point_value[i]=1.0;
            pass=false;
            }
        else {
            grade_Point_value[i]=0.0;
            pass=false;
    }
    }
    for(int i=0;i<5;i++){
totCredit+=credits[i];

}
for(int i=0;i<5;i++){
    SGPA+=grade_Point_value[i]*credits[i];
}
    SGPA/=totCredit;

    return SGPA;
}


void Award_details(double GPA){
    if(!pass){
        cout<<endl;
    cout<<" XXXXXXX    You have one or more subjects below 'C'(2.0).Therefore, you cannot be awarded the degree.   XXXXXXX";
}

cout << "\nAward: ";
if(GPA>=3.70){
    cout<<"First Class"<< endl;

}
else if(GPA<3.70 && GPA>=3.30){
    cout<<"Second Class (Upper)"<< endl;

}
else if(GPA<3.30 && GPA>=3.00){
    cout<<"Second Class (Lower)"<< endl;

}
else if(GPA<3.00 && GPA>=2.20){
    cout<<"Pass"<< endl;

}
else{
    cout<<"Fail"<< endl;

}



}


int main(){


student_details("Himash","Anjana","2023/ICTS/84",1);
double GPA=first_semi();
cout<<fixed<<setprecision(1);

cout<<"\nYour SGPA is: "<<GPA;
cout<<endl;
Award_details(GPA);

return 0;
}
