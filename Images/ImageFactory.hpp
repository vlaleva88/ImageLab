#pragma once

#include "Images/Image.h"
#include "Images/PPMImage.h"
#include "Images/PGMImage.h"
#include "Images/PBMImage.h"

class ImageFactory {
    static constexpr int MIN_FILE_LENGTH = 4;
public:
    static std::unique_ptr<Image> create(const String& filename) {
        if (filename.length() <= MIN_FILE_LENGTH) {
            return nullptr;
        }

        if (filename.endsWith(".pgm")) {
            return std::make_unique<PGMImage> (filename);
        }
        if (filename.endsWith(".pbm")) {
            return std::make_unique<PBMImage> (filename);
        }
        if (filename.endsWith(".ppm")) {
            return std::make_unique<PPMImage> (filename);
        }

        throw std::runtime_error("File does not exist");
    }
};
