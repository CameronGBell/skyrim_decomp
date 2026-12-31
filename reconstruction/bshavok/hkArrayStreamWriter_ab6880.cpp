// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab6880 hkArrayStreamWriter::Seek
// CI hash: 0xab6880 ?Seek@hkArrayStreamWriter@@UEAAHHW4Whence@1@@Z
// Adapted bodies: none
#include "hkArrayStreamWriter_ab6880.h"

// Goes to a place in the text; a place behind the end makes the text longer. The result is 0, or 1 when there is no such place.
std::int32_t hkArrayStreamWriter::Seek(std::int32_t a_offset, Whence a_whence)
{
    std::int32_t place = offset;
    switch (a_whence) {
    case kSet:
        place = a_offset;
        break;
    case kCurrent:
        place += a_offset;
        break;
    case kEnd:
        place = chars->_size - a_offset;
        break;
    }
    if (place >= 0) {
        if (place > chars->_size) {
            SetSizeAndFill(*chars, place + 1, char());
            chars->_size = place;  // the last zero is not counted
        }
        offset = place;
        return 0;
    }
    return 1;
}
