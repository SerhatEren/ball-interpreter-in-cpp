#include <iostream>
#include <string>
#include <algorithm>

enum token_type
{
    ILLEGAL,
    E0F,
    IDENT,
    INT,
    ASSIGN,
    PLUS,
    COMMA,
    SEMICOLON,
    LPAREN,
    RPAREN,
    LBRACE,
    RBRACE,
    FUNCTION
};
struct Token 
{
    token_type Type;
    std::string Literal;
};



void TestNextToken()
{
    std::string input = "=+(){},;";

}

int main()
{
    std::cout<<"Hello world"<<std::endl;

    return 0;
}