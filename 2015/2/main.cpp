#include <fstream>
#include <iostream>
#include <sstream>
#include <algorithm>

int main() {
  std::ifstream MyFile("file.txt");

  if (!MyFile) {
    std::cerr << "Error opening file." << std::endl;
    return 1;
  }

  std::string line;

  int total = 0;

  while (std::getline(MyFile, line)) {
    std::stringstream ss(line);
    int l = 0;
    int w = 0;
    int h = 0;
    char x;

    ss >> l;
    // std::cout << l;
    ss >> x;
    ss >> w;
    // std::cout << w;
    ss >> x;
    ss >> h;
    // std::cout << h;

    int lw = l * w;
    int wh = w * h;
    int hl = h * l;

    //std::cout << l << "x" << w << "x" << h << std::endl;
    //std::cout << lw << "x" << wh << "x" << hl << std::endl;
    //std::cout << (2 * lw) << "x" << (2 * wh) << "x" << (2 * hl) << std::endl;

    total += (2 * lw) + (2 * wh) + (2 * hl);

    int slack = std::min({ lw, wh, hl });
    //std::cout << hl << std::endl;
    total += slack;
  }

  std::cout << total << std::endl;
}
