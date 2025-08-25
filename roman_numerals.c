#include "roman_numerals.h"
#include <stdlib.h>

char *to_roman_numeral(unsigned int number)
{
    char *romanNumeral = calloc(32,sizeof(char));
    unsigned int i = 0;

        while(number >= 1000 && number < 4000) {
            romanNumeral[i] = 'M';
            i++;
            number -= 1000;
        } while(number >= 500 && number < 1000) {
            if(number < 900) {
                romanNumeral[i] = 'D';
                i++;
                number -= 500;
            } else {
                romanNumeral[i] = 'C';
                i++;
                romanNumeral[i] = 'M';
                i++;
                number -= 900;
            }
        } while(number >= 100 && number < 500) {
            if(number < 400) {
                romanNumeral[i] = 'C';
                i++;
                number -= 100;
            } else {
                romanNumeral[i] = 'C';
                i++;
                romanNumeral[i] = 'D';
                i++;
                number -= 400;
            }
        } while(number >= 50 && number < 100) {
            if(number < 90) {
                romanNumeral[i] = 'L';
                i++;
                number -= 50;
            } else {
                romanNumeral[i] = 'X';
                i++;
                romanNumeral[i] = 'C';
                i++;
                number -= 90;
            }
        } while(number >= 10 && number < 50) {
            if(number < 40) {
                romanNumeral[i] = 'X';
                i++;
                number -= 10;
            } else {
                romanNumeral[i] = 'X';
                i++;
                romanNumeral[i] = 'L';
                i++;
                number -= 40;
            }
        } while(number >= 5 && number < 10) {
            if(number < 9) {
                romanNumeral[i] = 'V';
                i++;
                number -= 5;
            } else {
                romanNumeral[i] = 'I';
                i++;
                romanNumeral[i] = 'X';
                i++;
                number -= 9;
            }
        } while(number > 0 && number <= 4){
            romanNumeral[i] = 'I';
            i++;
            if(number == 4) {
                romanNumeral[i] = 'V';
                i++;
                number -= 4;
            }
            number -= 1;
        } 
 return romanNumeral;
}




#ifndef ROMAN_NUMERALS_H
#define ROMAN_NUMERALS_H

char *to_roman_numeral(unsigned int number);

#endif
