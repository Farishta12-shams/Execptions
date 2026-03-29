//
// Created by farishta989673 on 3/29/2026.
//

#ifndef EXECPTIONS_EXCEPTIONS_H
#define EXECPTIONS_EXCEPTIONS_H

#endif //EXECPTIONS_EXCEPTIONS_H
#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>

class FileOpenException : public std::exception {
private:
    std::string message;

public:
    FileOpenException(const std::string& msg);
    const char* what() const noexcept override;
};

class ParseException : public std::exception {
private:
    std::string message;

public:
    ParseException(const std::string& msg);
    const char* what() const noexcept override;
};

#endif