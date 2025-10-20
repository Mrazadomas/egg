#ifndef BADEGG_H
#define BADEGG_H
#include <exception>
#include <string>
#include <iostream>

class Badegg : public std::exception {
private:
    std::string message;

public:
    // Constructor that takes a message
    Badegg(const std::string& msg) : message(msg) {}

    // Override the what() method to return the custom message
    const char* what() const noexcept override {
        return message.c_str();
    }
};
#endif
