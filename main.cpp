#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {

    if(argc < 2){
        cout << "Usage: ./log_analyzer <logfile>" << endl;
        return 1;
    }

    ifstream file(argv[1]);

    if(!file){
        cout << "Could not open file." << endl;
        return 1;
    }

    string line;
    int info = 0, warning = 0, error = 0, total = 0;

    while(getline(file, line)){
        total++;

        if(line.find("INFO") != string::npos)
            info++;
        else if(line.find("WARNING") != string::npos)
            warning++;
        else if(line.find("ERROR") != string::npos)
            error++;
    }

    cout << "Total lines: " << total << endl;
    cout << "Info: " << info << endl;
    cout << "Warnings: " << warning << endl;
    cout << "Errors: " << error << endl;

    return 0;
}