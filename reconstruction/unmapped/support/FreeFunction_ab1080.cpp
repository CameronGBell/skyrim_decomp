// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 3 sibling, shared callee declaration).
// Code origin: adapted from the sibling body cited below.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1080 ReadSignedValueBySize
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/reflection/hkclassenum.cpp:11
// Adapted bodies: ReadSignedValueBySize from momusdigital/f3_decomp@f5bac1b5, CC0-1.0.
#include "FreeFunction_ab1080.h"

// Read a signed value of the indicated size, or zero for unsupported sizes.
int ReadSignedValueBySize(const void* descriptor, const void* data)
{
    int result = 0;
    switch (Calleeab0ae0(descriptor)) {
    case 1:
        result = *static_cast<const signed char*>(data);
        break;
    case 2:
        result = *static_cast<const short*>(data);
        break;
    case 4:
        result = *static_cast<const int*>(data);
        break;
    }
    return result;
}
