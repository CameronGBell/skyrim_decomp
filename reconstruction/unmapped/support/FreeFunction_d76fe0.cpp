// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd76fe0 Functiond76fe0
// Adapted bodies: none.
#include "FreeFunction_d76fe0.h"

// Assign the first argument as an integer unless it is NaN.
void Functiond76fe0(Context_d76fe0* context)
{
    if (context->count < 1)
        return;

    auto destination = destination_d76fe0(context->source);
    auto argument = argument_d76fe0(context, 0);
    Number_d76fe0 number{value_d76fe0(argument, context->source)};
    constexpr std::uint64_t exponent = 0x7ff0000000000000ULL;
    constexpr std::uint64_t fraction = 0xfffffffffffffULL;
    if ((number.bits & exponent) != exponent || !(number.bits & fraction))
        assign_d76fe0(destination, static_cast<int>(number.value));
}
