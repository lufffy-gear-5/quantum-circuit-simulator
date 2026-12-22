#include "catch_amalgamated.hpp"
#include "../src/Helper_Function.hpp"


TEST_CASE("Tokenization of the String Input", "[Tokenize]")
{
auto toks= tokenize("H  0");

REQUIRE(toks.size()==2);
REQUIRE(toks[0]=="H");
REQUIRE(toks[1]=="0");
}

TEST_CASE("Ignoring the whitespaces", "[Tokenize]")
{
auto toks= tokenize("          CNOT 1 4 PAULI_X              lUFFY");

REQUIRE(toks.size()==5);
REQUIRE(toks[0]=="CNOT");
REQUIRE(toks[1]=="1");
REQUIRE(toks[2]=="4");
REQUIRE(toks[3]=="PAULI_X");
REQUIRE(toks[4]=="lUFFY");
}


TEST_CASE("Stat_compute over strange ={ 1,2,3,4,5}", "[Stat_compute]")

{
  std::vector <double> strange ={1,2,3,4,5 };


stats resuly = stat_compute(strange);

REQUIRE(resuly.count ==5);
REQUIRE(resuly.sum ==15.0);
REQUIRE(resuly.mean ==3.0);
REQUIRE(resuly.min ==1.0);
REQUIRE(resuly.max ==5.0);
REQUIRE(resuly.median ==3.0);

}
