// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x15de520 Owner15de520::Function15de520
// Adapted bodies: none.
// CI hash: 0x15de520 ?Function15de520@Owner15de520@@SAXPEADHPEAX11@Z
#include "Owner15de520_15de520.h"

// Fills a scratch record with the base pointer, the base advanced by the offset and zeroed fields, then passes it and the last three arguments to the callee.
void Owner15de520::Function15de520(char* a_base, std::int32_t a_offset, void* a_second, void* a_third, void* a_fourth)
{
    Scratch15de520 scratch;
    scratch.cursor.origin = a_base;
    scratch.cursor.unk10 = 0;
    scratch.cursor.unk30 = 0;
    scratch.cursor.base = a_base;
    scratch.cursor.position = a_base + a_offset;
    scratch.cursor.Callee15de580(a_second, a_third, a_fourth);
}
