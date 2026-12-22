// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x118770 Function118770
// Adapted bodies: none
#include "FreeFunction_118770.h"

// Initializes the current entry slot from a_src via Function10d710 and advances cur08.
void Function118770(Buf_118770* a_buf, const StrPtr_118770* a_src)
{
    Entry_118770* slot = a_buf->cur08;
    slot->ptr00 = nullptr;
    slot->val08 = 0;
    const char* text = a_src->text00 ? a_src->text00 : kEmptyString_118770;
    Function10d710(slot, text, 0);
    ++a_buf->cur08;
}
