#include <opencv2/opencv.hpp>
#include "stdafx.h" 
#include "utils.h"
#include <iostream>

// Afisare imagine
void showImage(const std::string& windowName, const cv::Mat& img)
{
    cv::imshow(windowName, img);
    cv::waitKey(0);
}

// Salvare imagine
void saveImage(const std::string& path, const cv::Mat& img)
{
    if (!cv::imwrite(path, img))
    {
        std::cout << "[ERROR] Could not save image: " << path << std::endl;
    }
}

// Desenare bounding box
void drawRectangle(cv::Mat& img, const cv::Rect& box, const cv::Scalar& color, int thickness)
{
    cv::rectangle(img, box, color, thickness);
}

// Resize cu aspect ratio
cv::Mat resizeImage(const cv::Mat& img, int maxSize)
{
    double ratio = 1.0;

    if (img.cols > img.rows)
        ratio = (double)img.cols / maxSize;
    else
        ratio = (double)img.rows / maxSize;

    int newW = (int)(img.cols / ratio);
    int newH = (int)(img.rows / ratio);

    cv::Mat resized;
    cv::resize(img, resized, cv::Size(newW, newH));

    return resized;
}

// Grayscale
cv::Mat toGray(const cv::Mat& img)
{
    cv::Mat gray;
    cv::cvtColor(img, gray, cv::COLOR_BGR2GRAY);
    return gray;
}

// Binarizare Otsu
cv::Mat toBinary(const cv::Mat& img)
{
    cv::Mat gray, binary;

    if (img.channels() == 3)
        cv::cvtColor(img, gray, cv::COLOR_BGR2GRAY);
    else
        gray = img;

    cv::threshold(gray, binary, 0, 255, cv::THRESH_BINARY + cv::THRESH_OTSU);
    return binary;
}

// Log simplu
void logInfo(const std::string& message)
{
    std::cout << "[INFO] " << message << std::endl;
}