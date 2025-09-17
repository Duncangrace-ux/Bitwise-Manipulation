#include<iostream>
#include<bitset>
int main()
{

int bin {};
int bin1 {};
int bin2 {};
int bin3 {};
int bin4 {};
int bin5 {};

// Assignment by decimal
int x {12};

//Assignment by Hexadecimal
bin =0x0001;//the 0x prefix is used for hexadecimal digits

//Assignment by binary
bin1 = 0b1;// the ob prefix is used for bits
bin2= 0b11;
bin3 = 0b111;
bin4 = 0b1010;
bin5 = 0b1111'0000;// the apostrophe helps divide the long bit number into a more readable form

//We can also print the decimal number in whatever number system we want
//this first on is in decimal where the number is
std::cout<<x<<'\n';

//x changed to hex
std::cout<<std::hex<<x<<'\n';
std::cout<<x<<'\n';

//x changed to octal
std::cout<<std::oct<<x<<'\n';

//x changed back to binary
std::cout<<std::dec<<x<<'\n';

std::cout<<'\n'<<bin<<std::endl;
std::cout<<bin1<<std::endl;
std::cout<<bin2<<std::endl;
std::cout<<bin3<<std::endl;
std::cout<<bin4<<std::endl;
std::cout<<bin5<<std::endl;
}
