#include "conversion.h"

#include <cmath>

int To2DecimalInt(double value)
{
    return static_cast<int>(std::round(value * 100));
}

std::string InvDateTime(const std::string& iso)
{
    // Expect format: YYYY-MM-DDTHH:MM:SS (at least 16 chars for YYYY-MM-DDTHH:MM)
    if (iso.size() < 16) return "";

    // yyyy + mm + dd + HH + MM
    std::string out;
    out.reserve(12);

    out.append(iso.substr(0, 4));   // YYYY
    out.append(iso.substr(5, 2));   // MM
    out.append(iso.substr(8, 2));   // DD
    out.append(iso.substr(11, 2));  // HH
    out.append(iso.substr(14, 2));  // MM

    
    return out;
}
