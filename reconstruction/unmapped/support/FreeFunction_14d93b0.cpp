// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x14d93b0
// 0x14d93b0 Function14d93b0
#include "FreeFunction_14d93b0.h"

// Clears all fixed strings in a scrap string array and frees its buffer.
inline void ClearScrapArray(ScrapStringArray_14d93b0& a_array)
{
    FixedString_14d93b0* const items = static_cast<FixedString_14d93b0*>(a_array.data08);
    if (items) {
        const std::uint32_t count = a_array.size00;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~FixedString_14d93b0();
        }
        a_array.Deallocate();
        a_array.size00 = 0;
    }
}

// Resets the owner's fixed strings, clears its four scrap string arrays, and resets its trailing subobject.
void Function14d93b0(Owner_14d93b0* a_self)
{
    ScopedMemCtx_14d93b0 ctx(0x17u);
    a_self->str00 = GetDefaultStr0_545380();
    a_self->str08 = GetDefaultStr1_17eed0();
    a_self->field18 = 0;
    ClearScrapArray(a_self->list20);
    ClearScrapArray(a_self->list40);
    ClearScrapArray(a_self->list60);
    ClearScrapArray(a_self->list80);
    a_self->flag10 = false;
    a_self->flag11 = false;
    ResetTail_14d7570(&a_self->tailA0);
}
