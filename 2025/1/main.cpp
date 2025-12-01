#include <fstream>
#include <iostream>
#include <sstream>
int main() {
  std::ifstream MyFile("file.txt");
  std::string myText;

  int counter = 0;
  int dialNum = 50;
  while (std::getline(MyFile, myText)) {
    char letter;
    int number;
    std::stringstream ss(myText);
    ss >> letter >> number;
    std::cout << letter << " " << number << std::endl;
    if (letter == 'R') {
      dialNum += number;
      dialNum %= 100;
    } else if (letter == 'L') {
      dialNum -= number;
      dialNum = (dialNum % 100 + 100) % 100; // dialNum = -597 -> -97 -> 3 -> 3
    }
    if (dialNum == 0)
      counter++;
    std::cout << dialNum << " " << counter << std::endl;
  }

  std::cout << counter << std::endl;
}
