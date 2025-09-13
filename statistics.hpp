#ifndef STATISTICS_HPP
#define STATISTICS_HPP
#include <string>

//
// Statistics looks for an input file that looks
// like the one made by the Exporter (export_readings)
// Then, it will print summary statistics to stdout!
// The in_path will look for Readings.txt.
//

void analyze_readings(const std::string &in_path = "Readings.txt");

#endif //STATISTICS_HPP
