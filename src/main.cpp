#include <iostream>
#include <vector>
#include <string>
#include "Helper_Function.hpp"






int main ()
{
std::vector <std::string> tech = { " H 0" , " CNOT 0 1 " , "", "     ", " MEASURE 3", "H\tO", };

for ( const auto& line :tech)
{
 auto toks = tokenize(line);
 
 std::cout<<"["<<line<<"]---->";
 for (const auto& t: toks)
 {
 std::cout<<"'"<<t<<"'";
 }
 std::cout<<"\n";
 }





std::vector <double> strange ={ 5, 6, 5, 5, 5, 34, 53, 9 };


stats resuly = stat_compute(strange);

std::cout<<"Mean:"<<resuly.mean<<"\n";
std::cout<<"Sum:"<<resuly.sum<<"\n";
std::cout<<"Min:"<<resuly.min<<"\n";
std::cout<<"Max:"<<resuly.max<<"\n";
std::cout<<"Median:"<<resuly.median<<"\n";

return 0;

}