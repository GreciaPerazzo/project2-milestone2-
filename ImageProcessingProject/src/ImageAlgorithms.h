#ifndef IMAGE_ALGORITHMS_H
#define IMAGE_ALGORITHMS_H

#include "TGAImage.h"

class ImageAlgorithms {
public:
    TGAImage multiply(const TGAImage& img1, const TGAImage& img2);
    TGAImage subtract(const TGAImage& img1, const TGAImage& img2);
    TGAImage overlay(const TGAImage& img1, const TGAImage& img2);
    TGAImage screen(const TGAImage& img1, const TGAImage& img2);

    TGAImage addRed(const TGAImage& img, int value);
    TGAImage addGreen(const TGAImage& img, int value);
    TGAImage addBlue(const TGAImage& img, int value);

    TGAImage scaleRed(const TGAImage& img, float factor);
    TGAImage scaleGreen(const TGAImage& img, float factor);
    TGAImage scaleBlue(const TGAImage& img, float factor);

    TGAImage onlyRed(const TGAImage& img);
    TGAImage onlyGreen(const TGAImage& img);
    TGAImage onlyBlue(const TGAImage& img);

    TGAImage flip(const TGAImage& img);
    TGAImage combineChannels(const TGAImage& red, const TGAImage& green, const TGAImage& blue);
};

#endif
