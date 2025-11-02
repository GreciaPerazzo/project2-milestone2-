#include "TGAImage.h"
#include "ImageAlgorithms.h"
#include "Helpers.h"
#include <iostream>
#include <fstream>
#include <string>

void ProcessCommandLine(int argc, char* argv[]) {
    if (argc < 3) {
        std::cerr << "Invalid arguments.\n";
        return;
    }

    std::string outFile = argv[1];
    std::string inFile = argv[2];

    if (!isValidTGAFilename(outFile)) {
        std::cerr << "Invalid file name.\n";
        return;
    }
    if (!isValidTGAFilename(inFile)) {
        std::cerr << "Invalid file name.\n";
        return;
    }
    if (!fileExists(inFile)) {
        std::cerr << "File does not exist.\n";
        return;
    }

    TGAImage image;
    if (!image.read(inFile)) {
        std::cerr << "Failed to read input file.\n";
        return;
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
                return;
            }

            std::string secondFile = argv[++i];
            if (!isValidTGAFilename(secondFile)) {
                std::cerr << "Invalid argument, invalid file name.\n";
                return;
            }
            if (!fileExists(secondFile)) {
                std::cerr << "Invalid argument, file does not exist.\n";
                return;
            }

            TGAImage second;
            if (!second.read(secondFile)) {
                std::cerr << "Failed to read secondary file.\n";
                return;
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
                return;
            }

            std::string valueStr = argv[++i];
            try {
                float val = std::stof(valueStr);
                if (method == "addred") image = processor.addRed(image, (int)val);
                else if (method == "addgreen") image = processor.addGreen(image, (int)val);
                else if (method == "addblue") image = processor.addBlue(image, (int)val);
                else if (method == "scalered") image = processor.scaleRed(image, val);
                else if (method == "scalegreen") image = processor.scaleGreen(image, val);
                else if (method == "scaleblue") image = processor.scaleBlue(image, val);
            } catch (...) {
                std::cerr << "Invalid argument, expected number.\n";
                return;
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
            return;
        }
    }

    if (!image.write(outFile)) {
        std::cerr << "Failed to write output file.\n";
        return;
    }
}

int main(int argc, char* argv[]) {
    if (argc == 1 || (argc == 2 && std::string(argv[1]) == "--help")) {
        std::cout << "Usage: ./project2.out output.tga input.tga [methods...]\n";
        return 0;
    }
    ProcessCommandLine(argc, argv);
    return 0;
}
