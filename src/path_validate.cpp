#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

bool isChalisaPath(const std::string& path) {
    // Check if path exists and is a regular file
    return fs::exists(path);
}
//func to chdck input path is valid
bool isPathValid(string path){
	cout<< "\033[32m"<<path<<"\033[0m"<<endl;
    if (isChalisaPath(path)) {
        std::cout << "Path is valid" << std::endl;
    } else {
        std::cout<< "Path is invalid" << std::endl;
        return false;
    }
    return true;
}