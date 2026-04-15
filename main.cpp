#include <fstream>
#include <iostream>

using namespace std;

int main() {
  string line;
  ifstream myfile;
  myfile.open("test.csv");
  if (myfile.is_open()) {
    while (getline(myfile, line)) {
      cout << line << endl;
    }
    myfile.close();
  } else
    cout << "Unable to open file!" << endl;

  return 0;
}
