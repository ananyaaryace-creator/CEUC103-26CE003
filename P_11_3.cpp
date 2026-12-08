#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    cout<<"********************************************"<<endl;
    cout<<"STUDENT RECORD MANAGEMENT SYSTEM "<<endl;
    cout<<"********************************************"<<endl;

    ofstream fout("StudentRecords.txt");
    cout<<"File created Successfully"<<endl;
    cout<<"---------------------------------"<<endl<<endl;

    int sem,n,i;
    string name,id,branch,grade;
    float per;

    cout<<"Enter number of students you want to enter : ";
    cin>>n;

    for(i=0;i<n;i++)
    {

        cout<<"Enter Enrollement Number : ";
        cin>>id;
        cin.ignore();

        cout<<"Enter Name : ";
        getline(cin,name);

        cout<<"Enter branch : ";
        cin>>branch;

        cout<<"Enter Semester : ";
        cin>>sem;

        cout<<"Enter Percentage : ";
        cin>>per;

        cout<<"Enter Grade : ";
        cin>>grade;
        fout<<"---------------------------------"<<endl;

        fout<<"Student "<<i+1<<endl;
        fout<<"Enrollememt Number : "<<id<<endl;
        fout<<"Name : "<<name<<endl;
        fout<<"Branch : "<<branch<<endl;
        fout<<"Semester : "<<sem<<endl;
        fout<<"Percentage : "<<per<<endl;
        fout<<"Grade : "<<grade<<endl;
        fout<<"---------------------------------"<<endl;
    }
    fout.close();
    cout<<"Student Records Stored Successfully"<<endl;

    ifstream fin("StudentRecords.txt");
    cout<<"Reading StudentRecords.txt"<<endl;

    if(!fin)
    {
        cout<<"File can't be opened"<<endl;
        return 1;
    }
    else{
        string records;
        while(!fin.eof())
        {
            getline(fin,records);
            cout<<records<<endl;
        }
        fin.close();
    }
    cout<<"--------------------------------------"<<endl;
    cout<<"End of file reached succesfully"<<endl;
    cout<<"--------------------------------------"<<endl;
;
    ifstream open("StudentRecords.txt");
    ofstream create("BackupStudentRecords.txt");
    cout<<"Creating BackupStudentRecords.txt"<<endl;

    string copied;

    while(getline(open,copied))
    {
        create<<copied<<endl;
    }
    open.close();
    create.close();
    cout<<"Backup Completed Successfully"<<endl;

    cout<<"-------------------------------------------- "<<endl;
    cout<<"Program Executed Successfully"<<endl;
    cout<<"--------------------------------------------"<<endl;

}
