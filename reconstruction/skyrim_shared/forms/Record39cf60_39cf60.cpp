// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the float comparisons have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x39cf60 Record39cf60::operator!=
// CI hash: 0x39cf60 ??9Record39cf60@@QEBA_NAEBU0@@Z
// Adapted bodies: none
// EntryDiffers, differs, order: GUESS(low)
#include "Record39cf60_39cf60.h"

#include <cstring>

namespace
{
// Tells whether two entries differ in any member.
inline bool EntryDiffers(const Data39d390& a_left, const Data39d390& a_right)
{
    return a_left.w00 != a_right.w00 ||
           a_left.w02 != a_right.w02 ||
           a_left.v1C.x != a_right.v1C.x ||
           a_left.v1C.y != a_right.v1C.y ||
           a_left.v1C.z != a_right.v1C.z ||
           a_left.v10.x != a_right.v10.x ||
           a_left.v10.y != a_right.v10.y ||
           a_left.v10.z != a_right.v10.z ||
           a_left.v04.x != a_right.v04.x ||
           a_left.v04.y != a_right.v04.y ||
           a_left.v04.z != a_right.v04.z;
}
}

// Tells whether two sets of settings differ: the entries first, then the names, then the kind.
// NOTE: original looks at the found difference again before every name, and gives it back at the end, where it is always false.
bool Record39cf60::operator!=(const Record39cf60& a_other) const
{
    bool differs = false;
    if (entries.size != a_other.entries.size) {
        differs = true;
    } else {
        for (std::uint32_t i = 0; i < entries.size && !differs; ++i) {
            differs = EntryDiffers(Entries()[i], a_other.Entries()[i]);
        }
    }
    if (names.size != a_other.names.size || differs) {
        return true;
    }

    int order = 0;
    for (std::uint32_t i = 0; i < names.size; ++i) {
        if (differs) {
            return true;
        }
        order = std::strcmp(Names()[i], a_other.Names()[i]);
        differs = order != 0;
    }
    if (order != 0 || kind != a_other.kind) {
        return true;
    }
    return differs;
}
