#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    cout<<"********************************************"<<endl;
    cout<<"FILE ORGANIZATION &amp; FILE OPERATIONS UTILITY "<<endl;
    cout<<"******************************************** "<<endl<<endl;

    cout << "Part A - File Creation and Writing" << endl;

    ofstream fout("Document.txt");
    cout<<"Document.txt Created Successfully "<<endl;
    cout<<"-------------------------------------------- "<<endl;

    cout<<"Enter file contents : "<<endl;
    string sen;

    getline(cin,sen);

    fout << sen;
    fout.close();

    cout<<"-------------------------------------------- "<<endl;
    cout << "Data successfully stored in the created file";
    cout<<"-------------------------------------------- ";
    cout<< endl << endl;


    cout << "Part B - File Reading" << endl;

    ifstream fin("Document.txt", ios::in);

    if (!fin)
    {;
        cout << "Error: Document.txt could not be opened!"
             << endl;
        return 1;
    }

    cout << "File opened successfully in read mode";
    cout<< endl << endl;

    cout<<"------------------------------------------------------"<<endl<<endl;

    cout<<"Part C – File Copying and Error Detection "<<endl;
    // Creating backup file
    ofstream fout2("BackupDocument.txt");

    if (!fout2)
    {
        cout << "Error: BackupDocument.txt could not be created!";
        cout<< endl;
        fin.close();
        return 1;
    }

    // Copying contents
    string line;

    while (getline(fin, line))
    {
        fout2 << line << endl;
    }

    cout << "Contents copied successfully!" << endl;

    fin.close();
    fout2.close();

    // Verifying backup file
    ifstream check("BackupDocument.txt");

    if (check)
    {
        cout << "BackupDocument.txt created successfully!";
        cout<< endl;
    }
    else
    {
        cout << "Error: Backup file was not created!";
        cout<< endl;
    }

    check.close();

    return 0;
}
