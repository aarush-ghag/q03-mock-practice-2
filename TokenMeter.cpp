#include "TokenMeter.h"
#include <string>
using std::string;

TokenMeter::TokenMeter(int limit) {
    m_limit = limit < 0 ? 0 : limit;
}

bool TokenMeter::valid_token(string token) {
    if (token.empty() || token.length() > static_cast<unsigned int>(m_limit)) return false;
    if (token[0] < 'a' || token[0] > 'z') return false;
    for (char c : token) {
        bool lower = c >= 'a' && c <= 'z';
        bool upper = c >= 'A' && c <= 'Z';
        bool digit = c >= '0' && c <= '8';
        if (!lower && !upper && !digit) return false;
    }
    return true;
}

unsigned int TokenMeter::excess_length(string token) {
    if (token.length() >= static_cast<unsigned int>(m_limit)) {
        return static_cast<unsigned int>(token.length()) - static_cast<unsigned int>(m_limit) + 1;
    }
    return 0;
}
