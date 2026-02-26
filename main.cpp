#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

int main(int argc, char* argv[])
{
    std::cout << std::filesystem::current_path() << std::endl;
    std::cout << __FILE__ << std::endl;

    if (argc < 2){
        std::cerr << "Укажите файл" << argv[0] << "<file>" <<std::endl;
        return 1;
    }

    std::ifstream file(argv[1]);
    if(!file.is_open()){
        std::cerr << "Не открылся!" << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(file, line))
    {
        std::cout << line << std::endl;
    }
    file.close();
    return 0;
}