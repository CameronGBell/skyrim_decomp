// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with MSVC 19.00.23918 and without exceptions; the image has no unwind handler for this function.
// 0xcc0960 ParserBuffer_cc0960::Functioncc0960
// CI hash: 0xcc0960 ?Functioncc0960@ParserBuffer_cc0960@@QEAA?AUBoolResult_cc0960@@PEBD@Z
// Adapted bodies: none.
// length: GUESS(low)
#include "ParserBuffer_cc0960.h"

// Checks whether the upcoming bytes match a_text and advances the cursor when they fit in the buffer.
BoolResult_cc0960 ParserBuffer_cc0960::Functioncc0960(const char* a_text)
{
    const int length = StringLength_aa5a90(a_text);
    if (MatchPrefix(a_text, length)) {
        if (length <= static_cast<int>(buffer.End() - current)) {
            current += length;
        }
        return true;
    }
    return false;
}
