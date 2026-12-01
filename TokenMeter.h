#ifndef TOKEN_METER_H
#define TOKEN_METER_H
#include <string>
using std::string;

class TokenMeter {
private:
    int m_limit;
public:
    /*
      Creates a TokenMeter with a maximum token length.
      A negative limit is treated as zero.
    */
    TokenMeter(int limit);

    /*
      Returns true if the token is valid. A valid token:
      - is nonempty;
      - has length at most the stored limit;
      - starts with a lowercase English letter ('a' through 'z');
      - contains only English letters and digits after the first character.
      Uppercase letters are allowed after the first character.
      Spaces, punctuation, and other characters are not allowed.
    */
    bool valid_token(string token);

    /*
      Returns the number of characters by which the token's length
      exceeds the stored limit. Returns 0 if its length is at or below
      the limit. For a limit of zero, the result is the token's length.
    */
    unsigned int excess_length(string token);
};
#endif
