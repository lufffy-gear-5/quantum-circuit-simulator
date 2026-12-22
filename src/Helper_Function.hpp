#pragma once
#include <vector>
#include <string>

std::vector <std::string> tokenize(const std::string& line);

struct stats{
int count=0;
double sum= 0.0;
double mean= 0.0;
double min= 0.0;
double max= 0.0;
double median= 0.0;};


stats stat_compute(std::vector <double> values);


