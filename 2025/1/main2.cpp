#include <fstream>
#include <iostream>
#include <sstream>
int main() {
  std::ifstream MyFile("file.txt");
  std::string myText;

  long int counter = 0;
  long int dialNum = 50;
  while (std::getline(MyFile, myText)) {
    char letter;
    int number;
    std::stringstream ss(myText);
    ss >> letter >> number;

    if (letter == 'R') {
      dialNum += number;
      if (dialNum >= 100)
        counter += (dialNum / 100);
      dialNum %= 100;
    } else if (letter == 'L') {
      int prev_position = dialNum;
      counter += (number / 100);
      number %= 100;
      dialNum += (100 - number);
      if (dialNum <= 100 && prev_position != 0)
        counter++;
      dialNum = (dialNum % 100);
    }
  }

  std::cout << counter << std::endl;
}
