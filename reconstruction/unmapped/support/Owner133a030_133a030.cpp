// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12c23b0 (unmapped/support/Owner12c23b0_12c23b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x133a030 Owner133a030::DestroyRange
// Adapted bodies: none.
// CI hash: 0x133a030 ?DestroyRange@Owner133a030@@SAXPEAUArray133a030@@II@Z
#include "Owner133a030_133a030.h"

// Runs the destructor in place on a_count elements of the array, starting at element a_start.
void Owner133a030::DestroyRange(Array133a030* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem133a030* p = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        p->~Elem133a030();
        ++p;
    }
}
