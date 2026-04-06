#include <opencv2/opencv.hpp>
#include <iostream>
#include "path_validate.h"

int video_read(string input_path) {
    if (!isPathValid(input_path)) {
        std::cout << "Error: Invalid video path\n";
        return -1;
    }

    cv::VideoCapture cap(input_path);  // open video file

    if (!cap.isOpened()) {
        std::cout << "Error: Cannot open video\n";
        return -1;
    }

    cv::Mat frame;

    while (true) {
        cap >> frame;  // read frame

        if (frame.empty()) break;  // end of video

        cv::imshow("Video", frame);

        // wait 25 ms (controls speed)
        if (cv::waitKey(25) == 27) break; // press ESC to exit
    }

    cap.release();
    cv::destroyAllWindows();

    std::cout << "Video read successfully\n";
    return 0;
}