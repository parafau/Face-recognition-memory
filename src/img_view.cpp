// C++ program img view(desktop)
#include <iostream>
#include <opencv2/opencv.hpp>
#include "path_validate.h"
using namespace cv;
using namespace std;

// Driver code
int img_read(string input_path,string output_path)
{
    string img_loc = input_path; //redudant but for clarity
    if(!isPathValid(output_path) || !isPathValid(input_path)) {
        cout<<"Invalid path(s) provided. Please check the paths and try again."<<endl;
        return -1;
    }

    Mat image = imread(img_loc,	IMREAD_COLOR);

    // Error Handling
    if (image.empty()) {
        cout << "Image File "
             << "Not Found" << endl;

        // wait for any key press
        cin.get();
        return -1;
    }

    // Create a window and display the image
    namedWindow("Displayed Image", WINDOW_AUTOSIZE);
    imshow("Displayed Image", image);

    // Wait for a key press indefinitely
    waitKey(0);

    try{
    imwrite((output_path+"/output.jpg"), image);
    std::printf("Image save in %s \n",(output_path+"/output.jpg").c_str());
    }
    catch(string e){
	 cout<<"error in img write: "<<e;
    }

    // Destroy all windows
    destroyAllWindows();

    cout<<"Image read"<<endl;
    return 0;
}

int img_read(string input_path)
{
    string img_loc = input_path; //redudant but for clarity
    if(!isPathValid(input_path)) {
        cout<<"Invalid path(s) provided. Please check the paths and try again."<<endl;
        return -1;
    }

    Mat image = imread(img_loc,	IMREAD_COLOR);

    // Error Handling
    if (image.empty()) {
        cout << "Image File "
             << "Not Found" << endl;

        // wait for any key press
        cin.get();
        return -1;
    }

    // Create a window and display the image
    namedWindow("Displayed Image", WINDOW_AUTOSIZE);
    imshow("Displayed Image", image);

    // Wait for a key press indefinitely
    waitKey(0);

    // Destroy all windows
    destroyAllWindows();

    cout<<"Image read"<<endl;
    return 0;
}
