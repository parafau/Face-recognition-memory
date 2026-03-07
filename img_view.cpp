// C++ program for the above approach
#include <iostream>
#include <filesystem>
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;
namespace fs = std::filesystem;

bool isChalisaPath(const std::string& path) {
    // Check if path exists and is a regular file
    return fs::exists(path);
}
//func to chdck input path is valid
void pathValidationCheck(string path){
	cout<< "\033[32m"<<path<<"\033[0m"<<endl;
    if (isChalisaPath(path)) {
        std::cout << "Path is a valid" << std::endl;
    } else {
        std::cout<< "Path is invalid" << std::endl;
    }
}
// Driver code
void img_read(string input_path,string output_path)
{
    // Read the image file as
    // imread("default.jpg");
    string img_loc,
    img_loc=input_path;
    pathValidationCheck(output_path);
    pathValidationCheck(input_path);
    pathValidationCheck("/data/data/com.termux/files/home/storage");

    Mat image = imread(img_loc,	
                       IMREAD_GRAYSCALE);

    // Error Handling
    if (image.empty()) {
        cout << "Image File "
             << "Not Found" << endl;

        // wait for any key press
        cin.get();
        return -1;
    }

    // Show Image inside a window with
    // the name provided
    try{
    imwrite((output_path+"/output.jpg"), image);
    std::printf("Image save in %s \n",(output_path+"/output.jpg").c_str());
    }
    catch(string e){
	 cout<<"error in img write: "<<e;
    }

    // Wait for any keystroke
    waitKey(0);
    cout<<"Image read"<<endl;
}
