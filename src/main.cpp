#include <iostream>
#include <iomanip>
#include <vector>
#include <cctype>
#include <string>
#include <bits/stdc++.h>

struct stats{
int count=0;
double sum= 0.0;
double mean= 0.0;
double min= 0.0;
double max= 0.0;
double median= 0.0;};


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
int main ()
{
std::vector <double> strange_as_f= { 5, 6, 5, 5, 5, 34, 53, 9};
//int tear = std::accumulate(strange_as_f.begin(), strange_as_f.end(), 1.0,std::multiplies<double>())i;
//std::cout<<tear;

//std::sort(strange_as_f.begin(), strange_as_f.end());
//for (double& t: strange_as_f)
//std::cout<<t<<"\n";
//std::vector <double> trap;
//trap.resize(strange_as_f.size());
//std::transform(strange_as_f.begin(), strange_as_f.end(),trap.begin(), [](double x){ return x*10;});


//for (double& t: trap)
//std::cout<<t<<"\n";
//auto t = std::count(strange_as_f.begin(), strange_as_f.end(),5);
//int tu=t-strange_as_f.begin();
//std::cout<<t;

stats resuly = stat_compute(strange_as_f);

std::cout<<"Mean:"<<resuly.mean<<"\n";
std::cout<<"Sum:"<<resuly.sum<<"\n";
std::cout<<"Min:"<<resuly.min<<"\n";
std::cout<<"Max:"<<resuly.max<<"\n";
std::cout<<"Median:"<<resuly.median<<"\n";

return 0;

}