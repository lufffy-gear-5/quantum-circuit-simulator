#include "Helper_Function.hpp"
#include <numeric>
#include <algorithm>


std::vector <std::string> tokenize(const std::string& line){
std::vector <std::string> tokens ;
std::string current;
for (char c: line)

{
if  ( c== '\n'|| c=='\t' || c== ' ' || c== '\r' )
{
if (!current.empty())
{
tokens.push_back(current);
current.clear();
}}
else
{
current+=c;}
}

if (!current.empty())
tokens.push_back(current);
return tokens;}


stats stat_compute(std::vector <double> values)
{
stats s{};
s.count= static_cast <int> (values.size());
if (values.empty())
return s;

s.sum= std::accumulate (values.begin(), values.end(), 0.0);
s.mean=s.sum/s.count;
auto it =std::min_element(values.begin(),values.end());
s.min = *it;
auto by =std::max_element(values.begin(),values.end());
s.max=*by;
std::sort (values.begin(), values.end());
if (s.count%2==1)

s.median= values[s.count/2];
else
s.median= (values[s.count/2 -1] +  values[s.count/2 ])/2.0;
return s; }