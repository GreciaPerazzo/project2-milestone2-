#include "../include/Helpers.h"
#include <fstream>

bool isValidTGAFilename(const std::string& filename) {
    return filename.size() > 4 && filename.substr(filename.size() - 4) == ".tga";
}

bool fileExists(const std::string& filename) {
    std::ifstream file(filename);
    return file.good();
}
