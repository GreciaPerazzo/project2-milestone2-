#ifndef TGAIMAGE_H
#define TGAIMAGE_H

#include <string>
#include <vector>

#pragma pack(push,1)
struct TGAHeader {
    char idLength;
    char colorMapType;
    char dataTypeCode;
    short colorMapOrigin;
    short colorMapLength;
    char colorMapDepth;
    short xOrigin;
    short yOrigin;
    short width;
    short height;
    char bitsPerPixel;
    char imageDescriptor;
};
#pragma pack(pop)

struct Pixel {
    unsigned char b, g, r;
};

class TGAImage {
public:
    TGAImage();
    bool read(const std::string& filename);
    bool write(const std::string& filename) const;
    Pixel& get(int x, int y);
    const Pixel& get(int x, int y) const;
    void set(int x, int y, const Pixel& pixel);
    int getWidth() const;
    int getHeight() const;
    std::vector<Pixel>& getPixels();
    const std::vector<Pixel>& getPixels() const;

private:
    int width, height;
    std::vector<Pixel> pixels;
    TGAHeader header;
};

#endif
