//
// Created by farishta989673 on 3/29/2026.
//
#include "Exceptions.h"

FileOpenException::FileOpenException(const std::string& msg)
    : message(msg) {}

const char* FileOpenException::what() const noexcept {
    return message.c_str();
}

ParseException::ParseException(const std::string& msg)
    : message(msg) {}

const char* ParseException::what() const noexcept {
    return message.c_str();
}