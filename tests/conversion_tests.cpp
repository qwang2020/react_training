#include <cassert>
#include <iostream>
#include <string>

#include "../src/conversion.h"

void TestTo2DecimalInt()
{
    assert(To2DecimalInt(0.0) == 0);
    assert(To2DecimalInt(12.345) == 1235);
    assert(To2DecimalInt(-1.234) == -123);
    assert(To2DecimalInt(1.999) == 200);
}

void TestInvDateTime()
{
    assert(InvDateTime("2023-07-15T23:59:10") == "202307152359");
    assert(InvDateTime("1999-12-31T00:00:00") == "199912310000");
    assert(InvDateTime("2024-02-29T12:0") == ""); // shorter than YYYY-MM-DDTHH:MM
    assert(InvDateTime("2024-02-29T12:01:00Z") == "202402291201");
}

int main()
{
    TestTo2DecimalInt();
    TestInvDateTime();

    std::cout << "All conversion tests passed\n";
    return 0;
}
