#include <iostream>
#include<limits>
enum mycourse{
        biomedical_engineering=1,
        electronics_engineering,
        electrical_engineering
    };
struct mystudent{
    std::string name;
    double gpa;
    int age;
    std::string registrationnumber;
    bool enrolled;
    mycourse course;
    };

void printStudents(mystudent students[],int size);

int main()
{

    const int SIZE=3;
    mystudent students[SIZE];



    for(int i=0; i<SIZE; i++){
        std::cout<<"Press enter to start filling details for students"<<i+1<<":"<<'\n';
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        std::cout<<"Name: ";
        std::getline(std::cin,students[i].name);

        std::cout<<"Age: ";
        std::cin>>students[i].age;


        do{std::cout<<"Gpa(1.0-5.0): ";
        std::cin>> students[i].gpa;
        }while(students[i].gpa<1.0 || students[i].gpa>5.0);

        std::cout<<"Registration number: ";
        std::cin>>students[i].registrationnumber;

        int enrollment;
        do{std::cout<<"Enrollment status(1=YES,0=NO): ";
        std::cin>>enrollment;
        }while(enrollment!=0 && enrollment!=1);
        students[i].enrolled=(enrollment==1);

        int courseInput;
          do{std::cout<<"Enter a course according to the choices(1=biomedical_engineering,2=electronics_engineering,3=electrical_engineering): ";
          std::cin>>courseInput;
          }while(!(courseInput>=1 && courseInput<=3));
          students[i].course=static_cast<mycourse>(courseInput);

          std::cout<<std::endl;

          }


       std::cout<<std::endl;
       std::cout<<std::endl;


   printStudents(students,SIZE);



    return 0;
}

void printStudents(mystudent students[],int size){
    for(int i=0; i<size; i++){
    std::cout<<"Student!"<< i+1<<":"<<'\n';
    switch(students[i].course){
    case 1:
        std::cout<<"Pursuing Biomedical Engineering"<<'\n';
        break;
    case 2:
        std::cout<<"Pursuing Electronics Engineering"<<'\n';
        break;
    case 3:
        std::cout<<"Pursuing Electrical Engineering"<<'\n';
        break;
    default:
        std::cout<<"Unknown course"<<'\n';
    }

    std::cout<<"Name: "<<students[i].name<<'\n';
    if(students[i].gpa>=1 && students[i].gpa<2){std::cout<<"Gpa: "<<students[i].gpa<< "(Disqualified)" <<'\n';}
    else if(students[i].gpa>=2 && students[i].gpa<=2.6){std::cout<<"Gpa: "<<students[i].gpa<< "(Pass)" <<'\n';}
    else if(students[i].gpa>2.6 && students[i].gpa<=3.4){std::cout<<"Gpa: "<<students[i].gpa<< "(Second lower class)" <<'\n';}
    else if(students[i].gpa>3.4 && students[i].gpa<=4.3){std::cout<<"Gpa: "<<students[i].gpa<< "(Second upper class)" <<'\n';}
    else if(students[i].gpa>4.3 && students[i].gpa<=5){std::cout<<"Gpa: "<<students[i].gpa<< "(First class)" <<'\n';}
    else{std::cout<<"Invalid gpa input!"<<'\n';}
    std::cout<<"Age: "<<students[i].age<<'\n';
    std::cout<<"Registration number: "<<students[i].registrationnumber<<'\n';
    if(students[i].enrolled){
    std::cout<<"Enrollment accepted"<<'\n';
        }else{
            std::cout<<"Enrollment not accepted"<<'\n';
        }

        std::cout<<std::endl;

    }

}

