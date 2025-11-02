/*#include "TGAImage.h"
#include "ImageAlgorithms.h"
#include <iostream>
#include <fstream>

bool isValidTGAFilename(const std::string& filename) {
    return filename.size() >= 4 &&
           filename.substr(filename.size() - 4) == ".tga";
}

bool fileExists(const std::string& filename) {
    std::ifstream file(filename);
    return file.good();
}

void printHelp() {
    std::cout << "Usage:\n";
    std::cout << "./project2.out output.tga input.tga [methods...]\n";
    std::cout << "Example:\n";
    std::cout << "./project2.out out.tga input/car.tga flip addred 50\n";
}

int main(int argc, char* argv[]) {
    if (argc == 1 || (argc == 2 && std::string(argv[1]) == "--help")) {
        printHelp();
        return 0;
    }

    if (argc < 3) {
        std::cerr << "Invalid arguments.\n";
        return 1;
    }

    std::string outFile = argv[1];
    std::string inFile = argv[2];

    if (!isValidTGAFilename(outFile)) {
        std::cerr << "Invalid file name.\n";
        return 1;
    }

    if (!isValidTGAFilename(inFile)) {
        std::cerr << "Invalid file name.\n";
        return 1;
    }

    if (!fileExists(inFile)) {
        std::cerr << "File does not exist.\n";
        return 1;
    }

    TGAImage image;
    if (!image.read(inFile)) {
        std::cerr << "Failed to read input file.\n";
        return 1;
    }

    ImageAlgorithms processor;

    for (int i = 3; i < argc; ++i) {
        std::string method = argv[i];

        if (method == "flip") {
            image = processor.flip(image);
        }
        else if (method == "multiply" || method == "subtract" ||
                 method == "overlay" || method == "screen") {
            if (i + 1 >= argc) {
                std::cerr << "Missing argument.\n";
                return 1;
            }

            std::string file = argv[++i];
            if (!isValidTGAFilename(file)) {
                std::cerr << "Invalid argument, invalid file name.\n";
                return 1;
            }
            if (!fileExists(file)) {
                std::cerr << "Invalid argument, file does not exist.\n";
                return 1;
            }

            TGAImage second;
            if (!second.read(file)) {
                std::cerr << "Failed to read secondary file.\n";
                return 1;
            }

            if (method == "multiply") image = processor.multiply(image, second);
            else if (method == "subtract") image = processor.subtract(image, second);
            else if (method == "overlay") image = processor.overlay(image, second);
            else if (method == "screen") image = processor.screen(image, second);
        }
        else if (method == "addred" || method == "addgreen" || method == "addblue" ||
                 method == "scalered" || method == "scalegreen" || method == "scaleblue") {
            if (i + 1 >= argc) {
                std::cerr << "Missing argument.\n";
                return 1;
            }

            std::string numStr = argv[++i];
            try {
                float n = std::stof(numStr);
                if (method == "addred") image = processor.addRed(image, static_cast<int>(n));
                else if (method == "addgreen") image = processor.addGreen(image, static_cast<int>(n));
                else if (method == "addblue") image = processor.addBlue(image, static_cast<int>(n));
                else if (method == "scalered") image = processor.scaleRed(image, n);
                else if (method == "scalegreen") image = processor.scaleGreen(image, n);
                else if (method == "scaleblue") image = processor.scaleBlue(image, n);
            } catch (...) {
                std::cerr << "Invalid argument, expected number.\n";
                return 1;
            }
        }
        else if (method == "onlyred") {
            image = processor.onlyRed(image);
        }
        else if (method == "onlygreen") {
            image = processor.onlyGreen(image);
        }
        else if (method == "onlyblue") {
            image = processor.onlyBlue(image);
        }
        else {
            std::cerr << "Invalid method name.\n";
            return 1;
        }
    }

    if (!image.write(outFile)) {
        std::cerr << "Failed to write output file.\n";
        return 1;
    }

    return 0;
}
*/