#!/bin/sh
set -e
make clean
make
./TokenMeterTest
gcov -rbc TokenMeter.cpp
