// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14d8700 Owner14d8700::Function14d8700
// Adapted bodies: none.
// CI hash: 0x14d8700 ?Function14d8700@Owner14d8700@@QEAAEPEAX00@Z
#include "Owner14d8700_14d8700.h"

// Builds a callback record from the first two arguments, hands it and the remaining arguments to the helper and returns the record's flag afterwards.
std::uint8_t Owner14d8700::Function14d8700(void* a_first, void* a_second, void* a_third)
{
    VisitCallback14d8700 visitor(a_first, a_second);
    Callee14d85d0(visitor, a_second, a_third);
    return visitor.flag;
}
