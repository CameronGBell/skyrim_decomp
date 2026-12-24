// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd77060 Functiond77060
// Adapted bodies: none.
#include "FreeFunction_d77060.h"

static inline int isNaNd77060(const double& number)
{
    unsigned long long bitsd77060;
    std::memcpy(&bitsd77060, &number, sizeof(number));
    constexpr auto exponent = 0x7ff0000000000000ULL;
    constexpr auto fraction = 0xfffffffffffffULL;
    if ((bitsd77060 & exponent) != exponent) {
        return 0;
    }
    return (bitsd77060 & fraction) != 0;
}

// Apply the first numeric argument as an integer unless it is NaN.
void Functiond77060(Argumentsd77060* args)
{
    if (args->count < 1) {
        return;
    }
    auto destination = destinationd77060(args->context);
    auto value = argumentd77060(args, 0);
    double number = numberd77060(value, args->context);
    if (isNaNd77060(number)) {
        return;
    }
// NOTE: Only NaN is excluded. Out-of-range conversions depend on the pinned compiler.
    assignd77060(destination, static_cast<int>(number));
}
