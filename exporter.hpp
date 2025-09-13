#ifndef EXPORTER_HPP
#define EXPORTER_HPP
#include <string>

//
// Exporter will produce a text file with an index and a
// 3-decimal reading per line, with the proper whitespace
// and random values.
// The path is to Readings.txt,
// where the values will be stored.
//

void export_readings(const std::string &out_path ="Readings.txt");


#endif //EXPORTER_HPP
