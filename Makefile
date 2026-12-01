CXX = g++
CXXFLAGS = --coverage -std=c++17 -g -pthread -isystem /googletest/googletest/include
GTEST = /googletest/googletest

all: TokenMeterTest

TokenMeter.o: TokenMeter.cpp TokenMeter.h
	$(CXX) $(CXXFLAGS) -c TokenMeter.cpp

TokenMeterTest.o: TokenMeterTest.cpp TokenMeter.h
	$(CXX) $(CXXFLAGS) -c TokenMeterTest.cpp

gtest-all.o:
	$(CXX) $(CXXFLAGS) -I$(GTEST) -c $(GTEST)/src/gtest-all.cc

gtest_main.o:
	$(CXX) $(CXXFLAGS) -I$(GTEST) -c $(GTEST)/src/gtest_main.cc

gtest_main.a: gtest-all.o gtest_main.o
	ar rcs gtest_main.a gtest-all.o gtest_main.o

TokenMeterTest: TokenMeter.o TokenMeterTest.o gtest_main.a
	$(CXX) --coverage -pthread TokenMeter.o TokenMeterTest.o gtest_main.a -o TokenMeterTest

clean:
	rm -f TokenMeterTest gtest_main.a *.o *.gcov *.gcda *.gcno
.PHONY: all clean
