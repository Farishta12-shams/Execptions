#include <iostream>
#include <fstream>
#include <sstream>

#include "FileUtils.h"
#include "GeometryUtils.h"
#include "Exceptions.h"

int main() {
    std::ifstream file;
    std::string filename = "shapes.txt";

    // First try-catch (open file)
    try {
        openFileForReading(file, filename);
    }
    catch (const FileOpenException& e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    std::string line;

    while (getline(file, line)) {
        std::stringstream ss(line);
        std::string shape;
        ss >> shape;

        try {
            if (shape == "square") {
                double side;
                ss >> side;

                std::cout << "Square -> Area: " << area(side)
                          << ", Perimeter: " << perimeter(side) << std::endl;
            }
            else if (shape == "rectangle") {
                double l, w;
                ss >> l >> w;

                std::cout << "Rectangle -> Area: " << area(l, w)
                          << ", Perimeter: " << perimeter(l, w) << std::endl;
            }
            else if (shape == "circle") {
                double r;
                ss >> r;

                std::cout << "Circle -> Area: " << areaCircle(r)
                          << ", Circumference: " << perimeterCircle(r) << std::endl;
            }
            else {
                throw ParseException("Unknown shape: " + shape);
            }
        }
        catch (const ParseException& e) {
            std::cerr << "Parse Error: " << e.what() << std::endl;
        }
        catch (const std::invalid_argument& e) {
            std::cerr << "Invalid Input: " << e.what() << std::endl;
        }
        catch (const std::exception& e) {
            std::cerr << "Other Error: " << e.what() << std::endl;
        }
    }

    file.close();
    return 0;
}