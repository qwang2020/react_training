#pragma once

#include <string>

// Converts a decimal value to an integer scaled by 100.
int To2DecimalInt(double value);

// Converts ISO-like datetime (YYYY-MM-DDTHH:MM:SS) to YYYYMMDDHHMM string.
std::string InvDateTime(const std::string& iso);
