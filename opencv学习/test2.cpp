#include <opencv2/core/mat.hpp>
#include <opencv2/highgui.hpp>
#include_next <opencv2/opencv.hpp>
#include <opencv2/videoio.hpp>
#include_next <iostream>
int main(){
    cv::VideoCapture cap("big_buck_bunny_10s_720p.mp4");
    if (!cap.isOpened()) {
        return 0;
    }
    cv::Mat frame;
    while (cap.read(frame) && !frame.empty()) {
        cv::imshow("frame",frame);
        if (cv::waitKey(1) == 27) {
        
        }
    }
    return 0;
}