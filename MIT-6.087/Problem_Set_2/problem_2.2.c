#include <stdio.h>
#include <ctype.h>

void get_char_type(char a){
    if(isalpha(a)){
        if(isupper(a)){
            puts("Your character is an uppercase letter.");
            return;
        }
        else{
            puts("Your character is a lowercase letter.");
            return;
        }
    }
    else if(isdigit(a)){
        puts("Your character is a digit.");
        return;
    }
    else if(isspace(a)){
        puts("Your character is a whitespace character.");
        return;
    }
    else{
        puts("Your character is of unknown type.");
        return;
    }
}
int main(){
    char a = 'b', b = 'T', c = '2', d = ' ';
    get_char_type(a);
    get_char_type(b);
    get_char_type(c);
    get_char_type(d);
    return 0;
}