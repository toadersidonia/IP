#pragma once

#include <opencv2/opencv.hpp>
#include <string>
#include "stdafx.h"

// Afiseaza o imagine intr-o fereastra
void showImage(const std::string& windowName, const cv::Mat& img);

// Salveaza o imagine pe disk
void saveImage(const std::string& path, const cv::Mat& img);

// Deseneaza un dreptunghi (bounding box)
void drawRectangle(cv::Mat& img, const cv::Rect& box, const cv::Scalar& color = cv::Scalar(0, 255, 0), int thickness = 2);

// Redimensioneaza imaginea pastrand aspect ratio
cv::Mat resizeImage(const cv::Mat& img, int maxSize);

// Conversie la grayscale
cv::Mat toGray(const cv::Mat& img);

// Binarizare (Otsu)
cv::Mat toBinary(const cv::Mat& img);

// Log simplu in consola
void logInfo(const std::string& message);