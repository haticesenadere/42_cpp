#include <iostream>
#include <string>
#include <fstream>

int main(int ac, char **av)
{

    if (ac != 4)
    {
        std::cerr << "Please usage: ./sed test.txt catt dog" << std::endl;
        return 1;
    }

    std::string filename = av[1];
    std::string w1 = av[2]; // burda boş string gelirse replace algortiması sonsuz döngüye girer ve program crash olur.
    std::string w2 = av[3];

    if (w1.empty())
    {
        std::cerr << " Boş veri" << std::endl;
        return 1;
    }

    std::ifstream inputFile(filename.c_str());

    if (!inputFile.is_open())
    {
        std::cerr << "Dosya açılmadı." << std::endl;
        return 1;
    }

    std::string content;
    char c;

    while (inputFile.get(c))
    {
        content += c;
    }

    if (inputFile.bad() || !inputFile.eof())
    {
        std::cerr << "Dosya okuma hatası." << std::endl;
        return 1;
    }

    inputFile.close();

    std::string result;               // yeni oluşturucağımız metin
    std::string::size_type start = 0; // aramaya başlayacağımız index
    std::string::size_type pos;       // eşleşmenin bulunduğu index

    while ((pos = content.find(w1, start)) != std::string::npos)
    {
        result += content.substr(start, pos - start);
        result += w2;
        start = pos + w1.length();
    }

    result += content.substr(start);

    std::string outputName = filename + ".replace";

    std::ofstream outputFile(outputName.c_str());

    if (!outputFile.is_open())
    {
        std::cerr << "Dosya açılmadı" << std::endl;
        return 1;
    }

    outputFile << result;
    outputFile.close();

    if (outputFile.fail())
    {
        std::cerr << "Dosya yazma hatası" << std::endl;
        return 1;
    }
    return 0; 
}
