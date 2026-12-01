
#include "opencv2/core/hal/interface.h"
#include "opencv2/core/mat.hpp"
#include <iostream>
#include <opencv2/highgui.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/opencv.hpp>

int main(){
    /*cv::Mat emply;
    cv::Mat mask = cv::Mat::zeros(480,640,CV_8UC3);
    cv::Mat sc(480,640,CV_8UC3,cv::Scalar(0,0,255));
    */
    cv::Mat ori = cv::imread("./cv_test_out.png",cv::IMREAD_COLOR);
    cv::namedWindow("ori",cv::WINDOW_AUTOSIZE);
    cv::imshow("ori",ori);
    cv::waitKey(0);
    cv::destroyAllWindows();
    return 0;
}