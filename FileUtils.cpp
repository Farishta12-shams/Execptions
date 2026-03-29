//
// Created by farishta989673 on 3/29/2026.
//

#include "FileUtils.h"
#include "FileUtils.h"
#include "Exceptions.h"

void openFileForReading(std::ifstream& file, const std::string& filename) {
    file.open(filename);

    if (!file.is_open()) {
        throw FileOpenException("Error: Cannot open file " + filename);
    }
}