// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a handler-reordering routine that fetches an ordered list of names into a scrap array and swaps matching handlers into matching positions.
// Function1223960, FixedString_1223960, ArrayBase_1223960, ScrapAllocator_1223960, ScrapArray_1223960, Source_1223960, Handler_1223960, HandlerArray_1223960, Owner_1223960: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1223960 Function1223960

#include "FreeFunction_1223960.h"

// Reorders a_self->handlers48 to match the name order returned by a_source->GetNames.
void Function1223960(Owner_1223960* a_self, Source_1223960* a_source) {
    ScrapArray_1223960 names;
    a_source->GetNames(names);

    for (std::uint32_t i = 0u; i < names.size00; ++i) {
        const FixedString_1223960* const nameData = names.Data();
        const std::uint32_t found = a_self->handlers48.FindFrom(i, nameData[i]);
        if (found != 0xFFFFFFFFu) {
            a_self->handlers48.Swap(found, i);
        }
    }
}
