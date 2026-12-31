// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the float comparisons have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x39c960 Record39c960::operator!=
// CI hash: 0x39c960 ??9Record39c960@@QEBA_NAEBU0@@Z
// Adapted bodies: none
// EntryDiffers, differs, order: GUESS(low)
#include "Record39c960_39c960.h"

#include <cstring>

namespace
{
// Tells whether two entries differ in any member but the unread byte at 0x7.
inline bool EntryDiffers(const Entry39cdc0& a_left, const Entry39cdc0& a_right)
{
    return a_left.unk00 != a_right.unk00 ||
           a_left.unk02 != a_right.unk02 ||
           a_left.unk04 != a_right.unk04 ||
           a_left.unk06 != a_right.unk06 ||
           a_left.unk08 != a_right.unk08 ||
           a_left.unk0C != a_right.unk0C ||
           a_left.unk10 != a_right.unk10 ||
           a_left.unk14 != a_right.unk14 ||
           a_left.unk18 != a_right.unk18 ||
           a_left.unk1C != a_right.unk1C ||
           a_left.unk20 != a_right.unk20 ||
           a_left.unk24 != a_right.unk24 ||
           a_left.unk28 != a_right.unk28 ||
           a_left.unk2C != a_right.unk2C ||
           a_left.unk30 != a_right.unk30 ||
           a_left.unk34 != a_right.unk34;
}
}

// Tells whether two sets of settings differ: the entries first, then the names, then the kind and the floats.
// NOTE: original looks at the found difference again before every name, and gives it back at the end, where it is always false.
bool Record39c960::operator!=(const Record39c960& a_other) const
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
    if (order != 0 ||
        kind != a_other.kind ||
        unk04 != a_other.unk04 ||
        unk08 != a_other.unk08 ||
        unk0C != a_other.unk0C ||
        unk10 != a_other.unk10 ||
        unk14 != a_other.unk14 ||
        unk18 != a_other.unk18 ||
        unk1C != a_other.unk1C) {
        return true;
    }
    return differs;
}
