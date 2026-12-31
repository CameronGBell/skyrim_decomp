// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac1d10 PrintType
// CI hash: 0xac1d10 ?PrintType@@YAXAEBUTypeName@@AEAVhkOstream@@@Z
// Adapted bodies: none
#include "hkOstream_ac1d10.h"

// Prints the name of a type and, for arrays, the size.
void PrintType(const TypeName& a_type, hkOstream& a_out)
{
    if (a_type.name) {
        a_type.name->Print(a_out);
    } else {
        a_out << g_textUnknown;
    }
    if (a_type.arraySize >= 0) {
        a_out << g_textOpen << a_type.arraySize << g_textClose;
    }
}
