#include "../include/TGAImage.h"
#include <fstream>

TGAImage::TGAImage() : width(0), height(0) {}

bool TGAImage::read(const std::string& filename) {
    std::ifstream in(filename, std::ios::binary);
    if (!in) return false;
    in.read(reinterpret_cast<char*>(&header), sizeof(header));
    width = header.width;
    height = header.height;
    pixels.resize(width * height);
    in.read(reinterpret_cast<char*>(pixels.data()), width * height * 3);
    in.close();
    return true;
}

bool TGAImage::write(const std::string& filename) const {
    std::ofstream out(filename, std::ios::binary);
    if (!out) return false;
    out.write(reinterpret_cast<const char*>(&header), sizeof(header));
    out.write(reinterpret_cast<const char*>(pixels.data()), width * height * 3);
    out.close();
    return true;
}

Pixel& TGAImage::get(int x, int y) {
    return pixels[y * width + x];
}

const Pixel& TGAImage::get(int x, int y) const {
    return pixels[y * width + x];
}

void TGAImage::set(int x, int y, const Pixel& pixel) {
    pixels[y * width + x] = pixel;
}

int TGAImage::getWidth() const {
    return width;
}

int TGAImage::getHeight() const {
    return height;
}

std::vector<Pixel>& TGAImage::getPixels() {
    return pixels;
}

const std::vector<Pixel>& TGAImage::getPixels() const {
    return pixels;
}
