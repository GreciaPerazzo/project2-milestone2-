#include "../include/ImageAlgorithms.h"
#include <algorithm>

TGAImage ImageAlgorithms::flip(const TGAImage& image) {
    TGAImage flipped = image;
    int width = image.getWidth();
    int height = image.getHeight();

    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width / 2; ++x) {
            std::swap(flipped.get(x, y), flipped.get(width - 1 - x, y));
        }
    }

    return flipped;
}

TGAImage ImageAlgorithms::multiply(const TGAImage& img1, const TGAImage& img2) {
    TGAImage result = img1;
    auto& outPixels = result.getPixels();
    const auto& inPixels = img2.getPixels();

    for (size_t i = 0; i < outPixels.size(); ++i) {
        outPixels[i].r = (outPixels[i].r * inPixels[i].r) / 255;
        outPixels[i].g = (outPixels[i].g * inPixels[i].g) / 255;
        outPixels[i].b = (outPixels[i].b * inPixels[i].b) / 255;
    }

    return result;
}

TGAImage ImageAlgorithms::subtract(const TGAImage& img1, const TGAImage& img2) {
    TGAImage result = img1;
    auto& outPixels = result.getPixels();
    const auto& inPixels = img2.getPixels();

    for (size_t i = 0; i < outPixels.size(); ++i) {
        outPixels[i].r = std::max(0, outPixels[i].r - inPixels[i].r);
        outPixels[i].g = std::max(0, outPixels[i].g - inPixels[i].g);
        outPixels[i].b = std::max(0, outPixels[i].b - inPixels[i].b);
    }

    return result;
}

TGAImage ImageAlgorithms::overlay(const TGAImage& img1, const TGAImage& img2) {
    TGAImage result = img1;
    auto& outPixels = result.getPixels();
    const auto& inPixels = img2.getPixels();

    for (size_t i = 0; i < outPixels.size(); ++i) {
        outPixels[i].r = std::min(255, outPixels[i].r + inPixels[i].r);
        outPixels[i].g = std::min(255, outPixels[i].g + inPixels[i].g);
        outPixels[i].b = std::min(255, outPixels[i].b + inPixels[i].b);
    }

    return result;
}

TGAImage ImageAlgorithms::screen(const TGAImage& img1, const TGAImage& img2) {
    TGAImage result = img1;
    auto& outPixels = result.getPixels();
    const auto& inPixels = img2.getPixels();

    for (size_t i = 0; i < outPixels.size(); ++i) {
        outPixels[i].r = 255 - ((255 - outPixels[i].r) * (255 - inPixels[i].r) / 255);
        outPixels[i].g = 255 - ((255 - outPixels[i].g) * (255 - inPixels[i].g) / 255);
        outPixels[i].b = 255 - ((255 - outPixels[i].b) * (255 - inPixels[i].b) / 255);
    }

    return result;
}

TGAImage ImageAlgorithms::addRed(const TGAImage& image, int amount) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.r = std::min(255, std::max(0, px.r + amount));
    }
    return result;
}

TGAImage ImageAlgorithms::addGreen(const TGAImage& image, int amount) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.g = std::min(255, std::max(0, px.g + amount));
    }
    return result;
}

TGAImage ImageAlgorithms::addBlue(const TGAImage& image, int amount) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.b = std::min(255, std::max(0, px.b + amount));
    }
    return result;
}

TGAImage ImageAlgorithms::scaleRed(const TGAImage& image, float factor) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.r = std::min(255, std::max(0, static_cast<int>(px.r * factor)));
    }
    return result;
}

TGAImage ImageAlgorithms::scaleGreen(const TGAImage& image, float factor) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.g = std::min(255, std::max(0, static_cast<int>(px.g * factor)));
    }
    return result;
}

TGAImage ImageAlgorithms::scaleBlue(const TGAImage& image, float factor) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.b = std::min(255, std::max(0, static_cast<int>(px.b * factor)));
    }
    return result;
}

TGAImage ImageAlgorithms::onlyRed(const TGAImage& image) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.g = 0;
        px.b = 0;
    }
    return result;
}

TGAImage ImageAlgorithms::onlyGreen(const TGAImage& image) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.r = 0;
        px.b = 0;
    }
    return result;
}

TGAImage ImageAlgorithms::onlyBlue(const TGAImage& image) {
    TGAImage result = image;
    for (auto& px : result.getPixels()) {
        px.r = 0;
        px.g = 0;
    }
    return result;
}
