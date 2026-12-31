// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Source exposure: mixed (the pinned image listing; community and sibling declarations/bodies via bscore/BSScrapArray.h, bscore/AutoMemContext.h, and ScriptPointer1497d20.h).
// Code origin: original reconstruction from the pinned image listing; array, memory-context, and smart-pointer helpers from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14983b0 Function14983b0
// Adapted bodies: none in this file; bscore/BSScrapArray.h, bscore/AutoMemContext.h, and ScriptPointer1497d20.h name the sources of their bodies.
#include "FreeFunction_14983b0.h"

// Copies non-skipped elements from a_src into a scratch array and allocates a new ref-counted record in a_out.
void Function14983b0(ScriptPointer1497d20<Record_14983b0>& a_out, const Record_14983b0* a_src)
{
    AutoMemContext             outerContext(0x18);
    BSScrapArray<Elem_14983b0> filtered(a_src->count10);

    const std::uint32_t srcCount = a_src->count10;
    for (std::uint32_t i = 0u; i < srcCount; ++i) {
        const Elem_14983b0& elem = a_src->Elements()[i];
        if ((elem.value08.type00 & 0xFFFF0000u) != 0x20000u) {
            filtered.Add(elem);
        }
    }

    const std::int32_t flags = a_src->flags10;
    {
        AutoMemContext      allocContext(0x18);
        const std::uint32_t count = filtered.size();
        a_out = new (count) Record_14983b0(a_src->name08, flags, count, (count != 0u) ? filtered.data() : nullptr);
    }
}
